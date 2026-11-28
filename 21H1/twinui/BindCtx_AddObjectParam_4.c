/*
 * XREFs of BindCtx_AddObjectParam_4 @ 0x103BDB18
 * Callers:
 *     _GenerateUserAssocChangeNotification@4 @ 0x103BEA04 (_GenerateUserAssocChangeNotification@4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QAE@XZ @ 0x10302858 (--0CDummyUnknown@@QAE@XZ.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x10304DC0 (-Release@CDummyUnknown@@UAGKXZ.c)
 */

int __thiscall BindCtx_AddObjectParam_4(void *this, int a2)
{
  CDummyUnknown *v3; // eax
  CDummyUnknown *v4; // edi
  int v5; // esi

  v3 = (CDummyUnknown *)operator new(0x28u);
  if ( v3 )
    v4 = CDummyUnknown::CDummyUnknown(v3);
  else
    v4 = 0;
  if ( !v4 )
    return -2147024882;
  v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, CDummyUnknown *))(*(_DWORD *)this + 36))(
         *(_DWORD *)(*(_DWORD *)this + 36),
         this,
         L"NoValidateFilenameChars",
         v4);
  CDummyUnknown::Release(v4);
  return v5;
}
