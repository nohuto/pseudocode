/*
 * XREFs of _ViewModeFromSVID@8 @ 0x69A67C30
 * Callers:
 *     ?GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x698F3020 (-GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __fastcall ViewModeFromSVID(int a1, _DWORD *a2)
{
  int v3; // ebx
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const struct _GUID *v9; // [esp+0h] [ebp-Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-8h]
  const struct _GUID *v14; // [esp+4h] [ebp-8h]
  const struct _GUID *v15; // [esp+4h] [ebp-8h]
  const struct _GUID *v16; // [esp+4h] [ebp-8h]
  const struct _GUID *v17; // [esp+4h] [ebp-8h]
  const struct _GUID *v18; // [esp+4h] [ebp-8h]
  const struct _GUID *v19; // [esp+4h] [ebp-8h]
  const struct _GUID *v20; // [esp+4h] [ebp-8h]

  v3 = 0;
  if ( IsEqualGUID(v5, v13) )
    goto LABEL_17;
  if ( !IsEqualGUID(v6, v14) )
  {
    if ( IsEqualGUID(v7, v15) )
    {
      *a2 = 5;
      return v3;
    }
    if ( IsEqualGUID(v8, v16) )
    {
      *a2 = 7;
      return v3;
    }
    if ( IsEqualGUID(v9, v17) )
    {
      *a2 = 3;
      return v3;
    }
    if ( IsEqualGUID(v10, v18) )
    {
      *a2 = 6;
      return v3;
    }
    if ( IsEqualGUID(v11, v19) )
    {
      *a2 = 4;
      return v3;
    }
    if ( IsEqualGUID(v12, v20) )
    {
      *a2 = 8;
      return v3;
    }
    v3 = -2147467259;
LABEL_17:
    *a2 = 1;
    return v3;
  }
  *a2 = 2;
  return v3;
}
