/*
 * XREFs of ?AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z @ 0x69B442BD
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SGKPAX@Z @ 0x69B47030 (-_StartAsyncParse@CShellUrl@@SGKPAX@Z.c)
 * Callees:
 *     _SetDefaultShellPath@4 @ 0x698E431F (_SetDefaultShellPath@4.c)
 *     ?Release@CShellUrl@@UAGKXZ @ 0x698F3A50 (-Release@CShellUrl@@UAGKXZ.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 */

void __thiscall CShellUrl::AsyncParse(CShellUrl *this, struct CAsyncParseInitData *a2)
{
  UINT v3; // eax
  LPARAM v4; // [esp+0h] [ebp-8h]

  SetDefaultShellPath(this);
  *((_DWORD *)this + 13) = CShellUrl::ParseFromOutsideSource(
                             this,
                             *((const unsigned __int16 **)a2 + 1),
                             *((_DWORD *)a2 + 3));
  v3 = RegisterWindowMessageA("AC_ParseComplete");
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1);
    if ( !PostMessageW(*(HWND *)a2, v3, (unsigned int)this, v4) )
      CShellUrl::Release(this);
  }
}
