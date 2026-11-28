/*
 * XREFs of ?_SetPreferredDropEffect@@YGJPAUIDataObject@@K@Z @ 0x69A9179E
 * Callers:
 *     _SHDoDragDropWithPreferredEffect@20 @ 0x69A922F0 (_SHDoDragDropWithPreferredEffect@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _SetPreferredDropEffect(int *a1, int a2)
{
  int v3; // esi
  _DWORD *v4; // eax
  void *v5; // edi
  int v6; // eax
  int (__thiscall *v7)(_DWORD, int *, unsigned int *, _DWORD *, int); // esi
  SIZE_T v9; // [esp-4h] [ebp-38h]
  unsigned int v11[5]; // [esp+10h] [ebp-24h] BYREF
  _DWORD v12[3]; // [esp+24h] [ebp-10h] BYREF

  IDLData_InitializeClipboardFormats();
  LODWORD(v9) = 4;
  v3 = -2147024882;
  v4 = GlobalAlloc(0x40u, v9);
  v5 = v4;
  if ( v4 )
  {
    v11[1] = 0;
    v11[3] = -1;
    v12[2] = 0;
    LOWORD(v11[0]) = word_69D42814;
    *v4 = a2;
    v6 = *a1;
    v11[2] = 1;
    v11[4] = 1;
    v7 = *(int (__thiscall **)(_DWORD, int *, unsigned int *, _DWORD *, int))(v6 + 28);
    v12[0] = 1;
    v12[1] = v5;
    v3 = v7(v7, a1, v11, v12, 1);
    if ( v3 < 0 )
      GlobalFree(v5);
  }
  return v3;
}
