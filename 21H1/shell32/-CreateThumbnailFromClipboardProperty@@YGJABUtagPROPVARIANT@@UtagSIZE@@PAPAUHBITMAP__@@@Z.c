/*
 * XREFs of ?CreateThumbnailFromClipboardProperty@@YGJABUtagPROPVARIANT@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69BE1A15
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A73A3 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateMetaFileFromClipboardProperty@@YGJPAEIUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69BE17F4 (-CreateMetaFileFromClipboardProperty@@YGJPAEIUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 *     _CalcBitsOffsetInDIB@8 @ 0x69BE237F (_CalcBitsOffsetInDIB@8.c)
 */

unsigned int __userpurge CreateThumbnailFromClipboardProperty@<eax>(
        unsigned __int8 *a1@<edx>,
        int a2@<ecx>,
        LONG a3@<esi>,
        const struct tagPROPVARIANT *a4,
        struct tagSIZE a5,
        HBITMAP *a6)
{
  int v7; // edi
  bool v8; // zf
  int *v9; // eax
  int v10; // ecx
  _DWORD *v11; // eax
  unsigned int v12; // ecx
  _DWORD *v13; // esi
  int v14; // eax
  struct tagSIZE v16; // [esp-8h] [ebp-24h]
  HBITMAP *v17; // [esp+0h] [ebp-1Ch]
  struct tagSIZE v18; // [esp+Ch] [ebp-10h] BYREF
  LONG cx; // [esp+14h] [ebp-8h]

  v18.cy = (LONG)a4;
  *(_DWORD *)a1 = 0;
  v7 = -2147221398;
  v8 = *(_WORD *)a2 == 71;
  cx = a5.cx;
  if ( v8 )
  {
    v9 = *(int **)(a2 + 8);
    if ( v9[1] == -1 )
    {
      v10 = *v9;
      v11 = (_DWORD *)v9[2];
      v12 = v10 - 4;
      if ( v12 > 4 )
      {
        v16.cy = a3;
        v13 = v11 + 1;
        if ( *v11 == 3 )
        {
          v16.cx = a5.cx;
          return CreateMetaFileFromClipboardProperty(v12 - 4, (BYTE *)v11 + 4, a1, (unsigned int)a4, v16, v17);
        }
        else if ( *v11 == 8 && *v13 == 40 )
        {
          v14 = CalcBitsOffsetInDIB(v11 + 1);
          if ( v14 )
            return ConvertDIBSECTIONToThumbnail(v13, v14, a1, &v18.cy, 32, 0, 15, 1) == 0 ? 0x8004006A : 0;
        }
      }
    }
  }
  return v7;
}
