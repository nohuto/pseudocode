/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x1032F3B8
 * Callers:
 *     BindCtx_CreateWithObjectParam_3 @ 0x1032F415 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z @ 0x10331944 (-GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QAE@XZ @ 0x10302858 (--0CDummyUnknown@@QAE@XZ.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x10304DC0 (-Release@CDummyUnknown@@UAGKXZ.c)
 */

int __fastcall BindCtx_AddObjectParam_3(int a1, int a2, int a3)
{
  CDummyUnknown *v5; // eax
  CDummyUnknown *v6; // edi
  int v7; // esi

  v5 = (CDummyUnknown *)operator new(0x28u);
  if ( v5 )
    v6 = CDummyUnknown::CDummyUnknown(v5);
  else
    v6 = 0;
  if ( !v6 )
    return -2147024882;
  v7 = (*(int (__thiscall **)(_DWORD, int, int, CDummyUnknown *))(*(_DWORD *)a1 + 36))(
         *(_DWORD *)(*(_DWORD *)a1 + 36),
         a1,
         a2,
         v6);
  CDummyUnknown::Release(v6);
  return v7;
}
