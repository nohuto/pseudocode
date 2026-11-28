/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x69974D4D
 * Callers:
 *     ?GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z @ 0x69912D2B (-GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x699479BD (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_RegisterObjectParam @ 0x69974CF5 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x69A3C4D9 (BindCtx_RegisterObjectParam_0.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x69A72FA5 (BindCtx_CreateWithObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x69A97851 (BindCtx_CreateWithObjectParam_4.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x69A978D1 (BindCtx_RegisterObjectParam_2.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x69B4430C (BindCtx_CreateWithObjectParam_5.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x69B896FC (BindCtx_RegisterObjectParam_6.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall BindCtx_AddObjectParam_1(void *a1, int a2, int a3)
{
  int v3; // edi
  CDummyUnknown *v4; // ebx
  char *v5; // eax
  int v6; // esi
  void *v9; // [esp+14h] [ebp-4h]

  v3 = a3;
  v4 = 0;
  v9 = a1;
  if ( !a3 )
  {
    v5 = (char *)operator new(0x28u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      *((_DWORD *)v5 + 4) = 0;
      *(_DWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_DWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_DWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v5 + 3) = 1;
      *(GUID *)(v5 + 20) = GUID_NULL;
      *((_DWORD *)v5 + 9) = 0;
      v4 = (CDummyUnknown *)v5;
    }
    if ( !v4 )
      return -2147024882;
    a1 = v9;
    v3 = (int)v4;
  }
  v6 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)a1 + 36))(
         *(_DWORD *)(*(_DWORD *)a1 + 36),
         a1,
         a2,
         v3);
  if ( v4 )
    CDummyUnknown::Release(v4);
  return v6;
}
