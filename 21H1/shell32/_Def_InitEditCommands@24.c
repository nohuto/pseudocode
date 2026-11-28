/*
 * XREFs of _Def_InitEditCommands@24 @ 0x698B2830
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72 (-_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _Def_IsPasteAvailable@12 @ 0x698B2449 (_Def_IsPasteAvailable@12.c)
 *     ?_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z @ 0x698B2912 (-_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z.c)
 *     ?_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z @ 0x698B295B (-_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z.c)
 */

void __fastcall Def_InitEditCommands(char a1, int a2, int a3, int a4, HMENU a5, int a6)
{
  HMENU v7; // edi
  HMENU IsPasteAvailable; // eax
  HMENU v9; // [esp-Ch] [ebp-24h]
  unsigned int v10; // [esp+0h] [ebp-18h]
  unsigned int v11; // [esp+0h] [ebp-18h]
  int v12; // [esp+0h] [ebp-18h]
  int v13; // [esp+0h] [ebp-18h]
  int v14; // [esp+0h] [ebp-18h]
  int v15; // [esp+0h] [ebp-18h]
  int v16; // [esp+0h] [ebp-18h]
  int v17; // [esp+0h] [ebp-18h]
  int v18; // [esp+4h] [ebp-14h]
  int v19; // [esp+4h] [ebp-14h]
  HBITMAP *v20; // [esp+4h] [ebp-14h]
  HBITMAP *v21; // [esp+4h] [ebp-14h]
  HBITMAP *v22; // [esp+4h] [ebp-14h]
  HBITMAP *v23; // [esp+4h] [ebp-14h]
  HBITMAP *v24; // [esp+4h] [ebp-14h]
  HBITMAP *v25; // [esp+4h] [ebp-14h]
  int v26; // [esp+Ch] [ebp-Ch] BYREF
  HMENU v27; // [esp+10h] [ebp-8h]
  int v28; // [esp+14h] [ebp-4h]

  v26 = 0;
  v28 = a2;
  LOBYTE(v27) = a1;
  _InitEditUndoRedo(a5, 1u, v10, v18);
  _InitEditUndoRedo(a5, 0, v11, v19);
  v7 = (HMENU)(a1 & 2);
  _DisableRemoveMenuItem(v7, (unsigned int)a5, 0, v12, v20);
  v9 = (HMENU)((unsigned __int8)v27 & 1);
  v27 = v9;
  _DisableRemoveMenuItem(v9, (unsigned int)a5, 0, v13, v21);
  IsPasteAvailable = (HMENU)Def_IsPasteAvailable(a4, &v26, a6);
  _DisableRemoveMenuItem(IsPasteAvailable, (unsigned __int8)a5 & 2, 0, v14, v22);
  _DisableRemoveMenuItem((HMENU)(v26 & 4), (unsigned __int8)a5 & 2, 0, v15, v23);
  _DisableRemoveMenuItem(v7, (unsigned int)a5, 0, v16, v24);
  _DisableRemoveMenuItem(v27, (unsigned int)a5, 0, v17, v25);
}
