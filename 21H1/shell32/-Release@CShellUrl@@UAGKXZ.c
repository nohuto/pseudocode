/*
 * XREFs of ?Release@CShellUrl@@UAGKXZ @ 0x698F3A50
 * Callers:
 *     ??1CACLIShellFolder@@AAE@XZ @ 0x698C227D (--1CACLIShellFolder@@AAE@XZ.c)
 *     ??_GCAsyncParseInitData@@QAEPAXI@Z @ 0x69B4425F (--_GCAsyncParseInitData@@QAEPAXI@Z.c)
 *     ?AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z @ 0x69B442BD (-AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z.c)
 *     _CShellUrl_CreateInstance@12 @ 0x69B470C0 (_CShellUrl_CreateInstance@12.c)
 * Callees:
 *     ??1CShellUrl@@AAE@XZ @ 0x698F3A82 (--1CShellUrl@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CShellUrl::Release(CShellUrl *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CShellUrl::~CShellUrl(this);
    operator delete(this, (const struct std::nothrow_t *)0x44);
  }
  return v1;
}
