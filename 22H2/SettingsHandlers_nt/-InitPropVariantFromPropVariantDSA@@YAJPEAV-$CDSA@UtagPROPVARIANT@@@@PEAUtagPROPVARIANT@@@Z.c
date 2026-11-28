/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1801C38D0
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801C4600 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1801CF740 (DSA_GetItemPtr.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(WCHAR *a1, __int64 a2)
{
  int v3; // ebx
  HRESULT v4; // edi
  struct _DSA *v5; // rcx
  int v6; // esi
  unsigned __int16 v7; // r15
  unsigned int v8; // ecx
  bool v9; // zf
  LPVOID v10; // rax
  void *v11; // r14
  HDSA *v12; // r13
  __int64 v13; // rax
  __int64 v14; // rsi
  int v15; // ecx
  const PROPVARIANT *ItemPtr; // rax
  _OWORD *QuadPart; // rcx
  _OWORD *v18; // rax
  _OWORD *v19; // r13
  __int64 v21; // [rsp+20h] [rbp-28h]
  __int128 v22; // [rsp+28h] [rbp-20h]
  LPVOID v23; // [rsp+38h] [rbp-10h]
  PWSTR ppszOut; // [rsp+90h] [rbp+48h] BYREF
  _OWORD *v25; // [rsp+98h] [rbp+50h]
  int v26; // [rsp+A0h] [rbp+58h]
  _OWORD *v27; // [rsp+A8h] [rbp+60h]

  v25 = (_OWORD *)a2;
  ppszOut = a1;
  v3 = 0;
  v4 = -2147024809;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( a1 )
  {
    v5 = *(struct _DSA **)a1;
    v4 = 0;
    v6 = *(_QWORD *)a1 ? *(_DWORD *)v5 : 0;
    if ( v6 )
    {
      v4 = -2147286953;
      v7 = *(_WORD *)g_pfn_DSA_GetItemPtr(v5, 0);
      if ( v7 == 8 )
        v7 = 31;
      if ( (v7 & 0x1000) == 0 )
      {
        v8 = v7 & 0xFFF;
        if ( v8 > 0x1F )
        {
          if ( v8 - 64 > 9 )
          {
            v9 = v8 == 4095;
            LOBYTE(v8) = 16;
            if ( !v9 )
              LOBYTE(v8) = 32;
          }
          else
          {
            LOWORD(v8) = word_1802D3AD8[v7 & 0xFFF];
          }
        }
        else
        {
          LOWORD(v8) = *((_WORD *)&CRGTypeSizes::m_ucTypeSizesA + (v7 & 0xFFF));
        }
        if ( (v8 & 0x1F) != 0 )
        {
          v4 = -2147024882;
          v22 = 0LL;
          v10 = CoTaskMemAlloc(v6 * (v8 & 0x1F));
          v23 = v10;
          v11 = v10;
          if ( v10 )
          {
            v12 = (HDSA *)ppszOut;
            DWORD2(v22) = 0;
            v27 = v10;
            v13 = v6;
            v14 = 0LL;
            v15 = 0;
            v26 = 0;
            v4 = 0;
            v21 = v13;
            while ( 1 )
            {
              if ( v14 >= v13 )
              {
LABEL_49:
                v19 = v25;
                if ( v4 < 0 )
                {
                  CoTaskMemFree(v11);
                }
                else
                {
                  LOWORD(v22) = v7 | 0x1000;
                  *v25 = v22;
                  *((_QWORD *)v19 + 2) = v23;
                }
                return (unsigned int)v4;
              }
              ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*v12, v15);
              if ( ItemPtr->vt == v7
                || ItemPtr->vt == 8 && v7 == 31
                || !ItemPtr->vt && v7 == 1
                || ItemPtr->vt == 1 && !v7 )
              {
                if ( v7 > 0x13u )
                {
                  switch ( v7 )
                  {
                    case 0x14u:
                    case 0x15u:
                      goto LABEL_45;
                    case 0x1Fu:
                      v4 = PropVariantToStringAlloc(ItemPtr, &ppszOut);
                      if ( v4 >= 0 )
                      {
                        ++v3;
                        *((_QWORD *)v11 + v14) = ppszOut;
                        DWORD2(v22) = v3;
                      }
                      goto LABEL_47;
                    case 0x40u:
LABEL_45:
                      *((_QWORD *)v11 + v14) = ItemPtr->hVal.QuadPart;
                      goto LABEL_46;
                    case 0x48u:
                      QuadPart = (_OWORD *)ItemPtr->hVal.QuadPart;
                      v18 = v27;
                      v4 = QuadPart == 0LL ? 0x80030057 : 0;
                      if ( QuadPart )
                      {
                        DWORD2(v22) = ++v3;
                        *v27 = *QuadPart;
                      }
                      goto LABEL_48;
                  }
                }
                else
                {
                  switch ( v7 )
                  {
                    case 0x13u:
                      goto LABEL_35;
                    case 2u:
                      goto LABEL_34;
                    case 3u:
LABEL_35:
                      *((_DWORD *)v11 + v14) = ItemPtr->lVal;
                      goto LABEL_46;
                    case 5u:
                      goto LABEL_45;
                    case 0xBu:
                    case 0x12u:
LABEL_34:
                      *((_WORD *)v11 + v14) = ItemPtr->iVal;
LABEL_46:
                      DWORD2(v22) = ++v3;
                      goto LABEL_47;
                  }
                }
              }
              v4 = -2147286953;
LABEL_47:
              v18 = v27;
LABEL_48:
              v15 = v26 + 1;
              v27 = v18 + 1;
              v13 = v21;
              ++v14;
              ++v26;
              if ( v4 < 0 )
                goto LABEL_49;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
