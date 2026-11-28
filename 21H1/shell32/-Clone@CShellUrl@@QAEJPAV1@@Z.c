/*
 * XREFs of ?Clone@CShellUrl@@QAEJPAV1@@Z @ 0x69B44386
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UAGJPAUHWND__@@PBGKPAUICancelMethodCalls@@@Z @ 0x69B454F0 (-StartAsyncPathParse@CShellUrl@@UAGJPAUHWND__@@PBGKPAUICancelMethodCalls@@@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __thiscall CShellUrl::Clone(CShellUrl *this, struct CShellUrl *a2)
{
  int v2; // esi
  unsigned __int16 *v4; // ecx
  _DWORD *v5; // eax
  unsigned __int16 *v6; // ecx
  HDPA v7; // eax
  int v8; // eax
  struct _DPA *v9; // ecx
  const ITEMIDLIST *Ptr; // eax
  LPITEMIDLIST v11; // eax
  INT_PTR v13; // [esp-4h] [ebp-18h]
  LPITEMIDLIST pv; // [esp+Ch] [ebp-8h]
  int v15; // [esp+10h] [ebp-4h]

  v2 = -2147024809;
  if ( a2 )
  {
    *((_DWORD *)this + 7) = *((_DWORD *)a2 + 7);
    *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
    *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
    *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
    *((_DWORD *)this + 15) = *((_DWORD *)a2 + 15);
    v15 = 0;
    if ( *((_DWORD *)this + 6) )
    {
      CoTaskMemFree(*((LPVOID *)this + 6));
      *((_DWORD *)this + 6) = 0;
    }
    v2 = -2147024882;
    if ( Str_SetPtrW((LPWSTR *)this + 2, *((LPCWSTR *)a2 + 2)) )
    {
      if ( Str_SetPtrW((LPWSTR *)this + 3, *((LPCWSTR *)a2 + 3)) )
      {
        if ( Str_SetPtrW((LPWSTR *)this + 4, *((LPCWSTR *)a2 + 4)) )
        {
          if ( Str_SetPtrW((LPWSTR *)this + 5, *((LPCWSTR *)a2 + 5)) )
          {
            v4 = (unsigned __int16 *)*((_DWORD *)a2 + 6);
            v2 = 0;
            if ( !v4 || (v2 = SHILClone((_DWORD *)this + 6, v4, 0), v2 >= 0) )
            {
              v5 = (_DWORD *)((char *)this + 40);
              if ( *((_DWORD *)this + 10) )
              {
                CoTaskMemFree(*((LPVOID *)this + 10));
                v5 = (_DWORD *)((char *)this + 40);
                *((_DWORD *)this + 10) = 0;
              }
              v6 = (unsigned __int16 *)*((_DWORD *)a2 + 10);
              if ( v6 )
                v2 = SHILClone(v5, v6, v2);
              if ( v2 >= 0 )
              {
                DPA_DestroyCallback(*((HDPA *)this + 11), DPA_ILFreeCB<void>, 0);
                *((_DWORD *)this + 11) = 0;
                if ( *((_DWORD *)a2 + 11) )
                {
                  v2 = -2147024882;
                  v7 = DPA_Create(1);
                  *((_DWORD *)this + 11) = v7;
                  if ( v7 )
                  {
                    v8 = 0;
                    v2 = 0;
                    do
                    {
                      v9 = (struct _DPA *)*((_DWORD *)a2 + 11);
                      if ( v8 >= *(_DWORD *)v9 )
                        break;
                      LODWORD(v13) = v8;
                      Ptr = (const ITEMIDLIST *)g_pfn_DPA_GetPtr(v9, v13);
                      v11 = ILClone(Ptr);
                      pv = v11;
                      if ( v11 )
                      {
                        if ( DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, v11) == -1 )
                        {
                          v2 = -2147024882;
                          CoTaskMemFree(pv);
                        }
                      }
                      else
                      {
                        v2 = -2147024882;
                      }
                      v8 = ++v15;
                    }
                    while ( v2 >= 0 );
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
