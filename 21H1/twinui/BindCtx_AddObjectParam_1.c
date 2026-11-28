/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x103230D3
 * Callers:
 *     BindCtx_CreateWithObjectParam_1 @ 0x1032313F (BindCtx_CreateWithObjectParam_1.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z @ 0x10327ECB (-_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QAE@XZ @ 0x10302858 (--0CDummyUnknown@@QAE@XZ.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x10304DC0 (-Release@CDummyUnknown@@UAGKXZ.c)
 */

int __fastcall BindCtx_AddObjectParam_1(int a1, int a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // esi
  CDummyUnknown *v5; // edi
  CDummyUnknown *v6; // eax
  int v7; // esi

  v3 = a3;
  v5 = 0;
  if ( !a3 )
  {
    v6 = (CDummyUnknown *)operator new(0x28u);
    if ( v6 )
      v5 = CDummyUnknown::CDummyUnknown(v6);
    if ( !v5 )
      return -2147024882;
    v3 = v5;
  }
  v7 = (*(int (__thiscall **)(_DWORD, int, int, CDummyUnknown *))(*(_DWORD *)a1 + 36))(
         *(_DWORD *)(*(_DWORD *)a1 + 36),
         a1,
         a2,
         v3);
  if ( v5 )
    CDummyUnknown::Release(v5);
  return v7;
}
