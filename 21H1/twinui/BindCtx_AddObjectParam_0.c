/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x103180AD
 * Callers:
 *     BindCtx_CreateWithObjectParam_0 @ 0x10318115 (BindCtx_CreateWithObjectParam_0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QAE@XZ @ 0x10302858 (--0CDummyUnknown@@QAE@XZ.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x10304DC0 (-Release@CDummyUnknown@@UAGKXZ.c)
 */

int __thiscall BindCtx_AddObjectParam_0(void *this, CDummyUnknown *a2)
{
  CDummyUnknown *v2; // edx
  CDummyUnknown *v3; // edi
  CDummyUnknown *v5; // eax
  int v6; // esi

  v2 = a2;
  v3 = 0;
  if ( !a2 )
  {
    v5 = (CDummyUnknown *)operator new(0x28u);
    if ( v5 )
      v3 = CDummyUnknown::CDummyUnknown(v5);
    if ( !v3 )
      return -2147024882;
    v2 = v3;
  }
  v6 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, CDummyUnknown *))(*(_DWORD *)this + 36))(
         *(_DWORD *)(*(_DWORD *)this + 36),
         this,
         L"ParseWithStorageItem",
         v2);
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v6;
}
