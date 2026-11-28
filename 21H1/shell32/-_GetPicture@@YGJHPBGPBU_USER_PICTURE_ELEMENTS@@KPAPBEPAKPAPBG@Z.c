/*
 * XREFs of ?_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z @ 0x69CAF5F1
 * Callers:
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 *     _SHGetUserPictureFromTileData@12 @ 0x69CBD2C3 (_SHGetUserPictureFromTileData@12.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YGJIPAK@Z @ 0x69CAF164 (-AddUserPictureElementSize@@YGJIPAK@Z.c)
 *     ?NEXT_USER_PICTURE_ELEMENT@@YGPBU_USER_PICTURE_ELEMENT@@PBU1@@Z @ 0x69CAF188 (-NEXT_USER_PICTURE_ELEMENT@@YGPBU_USER_PICTURE_ELEMENT@@PBU1@@Z.c)
 */

int __userpurge _GetPicture@<eax>(
        const WCHAR *a1@<edx>,
        int *a2,
        const unsigned __int16 *a3,
        const struct _USER_PICTURE_ELEMENTS *a4,
        int *a5,
        const unsigned __int8 **a6,
        unsigned int *a7,
        const unsigned __int16 **a8)
{
  int v8; // esi
  int *v9; // edx
  int v10; // ecx
  int *v11; // edi
  const struct _USER_PICTURE_ELEMENT *v12; // eax
  int *v13; // ecx
  int v14; // eax
  const unsigned __int8 *v17; // [esp+10h] [ebp-24h]
  const WCHAR *lpString2; // [esp+14h] [ebp-20h]
  int v19; // [esp+18h] [ebp-1Ch]
  int v20; // [esp+1Ch] [ebp-18h]
  int v21; // [esp+20h] [ebp-14h]
  int v22; // [esp+24h] [ebp-10h]
  const struct _USER_PICTURE_ELEMENT *v23; // [esp+28h] [ebp-Ch]
  int v24; // [esp+2Ch] [ebp-8h] BYREF
  int *v25; // [esp+30h] [ebp-4h]

  v8 = 0;
  v9 = 0;
  *(_DWORD *)a4 = 0;
  lpString2 = 0;
  v19 = 0;
  *a5 = 0;
  v25 = 0;
  v21 = 0;
  v17 = 0;
  *a6 = 0;
  v20 = 0;
  if ( (unsigned int)a3 >= 0x14 && *a2 == 1 && (v10 = a2[1], (unsigned int)(v10 - 1) <= 8) )
  {
    v22 = 0;
    v11 = (int *)(((unsigned int)a2 + 11) & 0xFFFFFFFC);
    v23 = (const struct _USER_PICTURE_ELEMENT *)((char *)a3 + (_DWORD)a2);
    if ( !v10 )
    {
LABEL_24:
      if ( v19 + v21 + v20 > (unsigned int)a3 || !v9 || !lpString2 )
        return -2147023890;
      if ( a1 )
      {
        if ( CompareStringW(0x7Fu, 1u, a1, -1, lpString2, -1) != 2 )
          return -2147024894;
        v9 = v25;
      }
      *(_DWORD *)a4 = v9;
      *a5 = v21;
      *a6 = v17;
      return v8;
    }
    while ( 1 )
    {
      v24 = 0;
      if ( AddUserPictureElementSize(0, &v24) < 0 || v11 < a2 || v11 > (int *)((char *)v23 - v24) )
        break;
      v12 = NEXT_USER_PICTURE_ELEMENT(v11);
      v13 = (int *)v12;
      if ( v12 )
      {
        v8 = 0;
        if ( v12 < (const struct _USER_PICTURE_ELEMENT *)v11 )
          return -2147023890;
        if ( v12 > v23 )
          return -2147023890;
        v14 = v11[1];
        if ( !v14 || (v14 & 3) != 0 )
          return -2147023890;
        if ( *v11 )
        {
          if ( *v11 == 1 )
          {
            v21 = v11[1];
            v25 = v11 + 2;
          }
          else if ( *v11 == 2 )
          {
            v20 = v11[1];
            v17 = (const unsigned __int8 *)(v11 + 2);
          }
        }
        else
        {
          v19 = v11[1];
          lpString2 = (const WCHAR *)(v11 + 2);
        }
        v11 = v13;
      }
      else
      {
        v8 = -2147467259;
      }
      if ( ++v22 >= (unsigned int)a2[1] )
        goto LABEL_22;
    }
    v8 = -2147023890;
LABEL_22:
    v9 = v25;
  }
  else
  {
    v8 = -2147023890;
  }
  if ( v8 >= 0 )
    goto LABEL_24;
  return v8;
}
