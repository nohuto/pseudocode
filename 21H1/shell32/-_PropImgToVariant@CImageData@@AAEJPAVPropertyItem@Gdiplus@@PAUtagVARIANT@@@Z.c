/*
 * XREFs of ?_PropImgToVariant@CImageData@@AAEJPAVPropertyItem@Gdiplus@@PAUtagVARIANT@@@Z @ 0x69AF7429
 * Callers:
 *     ?_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z @ 0x69AF72AB (-_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

HRESULT __thiscall CImageData::_PropImgToVariant(
        CImageData *this,
        struct Gdiplus::PropertyItem *a2,
        struct tagVARIANT *a3)
{
  HRESULT v3; // ebx
  int v4; // ecx
  DOUBLE v5; // st7
  SAFEARRAY *v6; // eax
  size_t v8; // [esp-4h] [ebp-234h]
  int v9; // [esp+14h] [ebp-21Ch]
  void *ppvData; // [esp+18h] [ebp-218h] BYREF
  SAFEARRAYBOUND rgsabound; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR pwszDst[260]; // [esp+24h] [ebp-20Ch] BYREF

  v3 = 0;
  switch ( *((_WORD *)a2 + 4) )
  {
    case 1:
      a3->vt = 17;
      if ( *((_DWORD *)a2 + 1) <= 1u )
      {
        a3->bVal = **((_BYTE **)a2 + 3);
      }
      else
      {
        rgsabound.cElements = *((_DWORD *)a2 + 1);
        a3->vt = 8209;
        rgsabound.lLbound = 0;
        v3 = -2147024882;
        v6 = SafeArrayCreate(0x11u, 1u, &rgsabound);
        a3->lVal = (LONG)v6;
        if ( v6 )
        {
          v3 = SafeArrayAccessData(a3->parray, &ppvData);
          if ( v3 >= 0 )
          {
            LODWORD(v8) = *((_DWORD *)a2 + 1);
            memcpy(ppvData, *((const void **)a2 + 3), v8);
            SafeArrayUnaccessData(a3->parray);
          }
        }
      }
      break;
    case 2:
      SHAnsiToUnicode(*((PCSTR *)a2 + 3), pwszDst, 260);
      return InitVariantFromString(pwszDst, (int)a3);
    case 3:
      a3->vt = 18;
      a3->iVal = **((_WORD **)a2 + 3);
      break;
    case 4:
      a3->vt = 19;
      a3->lVal = **((_DWORD **)a2 + 3);
      break;
    case 5:
      v4 = *((_DWORD *)a2 + 3);
      ppvData = *(void **)v4;
      v9 = *(_DWORD *)(v4 + 4);
      a3->vt = 5;
      if ( v9 )
        v5 = (double)(int)ppvData / (double)v9;
      else
        v5 = 0.0;
      a3->dblVal = v5;
      break;
    default:
      return -2147418113;
  }
  return v3;
}
