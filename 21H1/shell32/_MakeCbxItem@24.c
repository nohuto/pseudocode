/*
 * XREFs of _MakeCbxItem@24 @ 0x69CB2BEA
 * Callers:
 *     ?_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFED48 (-_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFEE88 (-_MakeLocalDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?MakeCbxItemKnownImage@@YGXPAUCBXITEM@@PBGPBXHHHH@Z @ 0x69CB2A43 (-MakeCbxItemKnownImage@@YGXPAUCBXITEM@@PBGPBXHHHH@Z.c)
 *     ?_GetPidlIcon@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAH1@Z @ 0x69CB2AB1 (-_GetPidlIcon@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAH1@Z.c)
 */

void __fastcall MakeCbxItem(char *a1, unsigned __int16 *a2, struct CBXITEM *a3, const ITEMIDLIST *a4, int a5, int a6)
{
  int v6; // eax
  int v8; // ecx
  int v9; // esi
  int *v11; // [esp+0h] [ebp-18h]
  int *v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+10h] [ebp-8h] BYREF
  int v14; // [esp+14h] [ebp-4h] BYREF

  v6 = -1;
  v8 = (int)a4;
  v14 = -1;
  v9 = -1;
  v13 = -1;
  if ( a4 )
  {
    _GetPidlIcon(&v14, a4, (const struct _ITEMIDLIST_ABSOLUTE *)&v13, v11, v12);
    v6 = v14;
    v9 = v13;
  }
  MakeCbxItemKnownImage(a2, a1, a3, (const unsigned __int16 *)v6, (const void *)v9, v8, v8, (int)v11, (int)v12);
}
