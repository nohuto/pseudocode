/*
 * XREFs of ?OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z @ 0x69CCEBE0
 * Callers:
 *     <none>
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 *     _IDListContainerIsConsistent@8 @ 0x6995FE2D (_IDListContainerIsConsistent@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48490 (-OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z.c)
 */

HRESULT __stdcall OrderItem_LoadFromStream(DPASTREAMINFO *pinfo, struct IStream *pstream, void *pvInstData)
{
  HRESULT v3; // esi
  ULONG v4; // esi
  unsigned __int16 *v5; // eax
  unsigned __int16 *v6; // edi
  int v7; // ecx
  struct ORDERITEM *v8; // ebx
  unsigned int v9; // edx
  char *v10; // eax
  const ITEMIDLIST *v12; // [esp+0h] [ebp-20h]
  UINT v13; // [esp+4h] [ebp-1Ch]
  const ITEMIDLIST *pszSrch; // [esp+10h] [ebp-10h]
  PCWSTR pszSrcha; // [esp+10h] [ebp-10h]
  _DWORD pv[2]; // [esp+14h] [ebp-Ch] BYREF

  v3 = IStream_Read(pstream, pv, 8u);
  if ( v3 >= 0 )
  {
    if ( pv[0] <= 8u )
      return -2147467259;
    v4 = pv[0] - 8;
    v5 = (unsigned __int16 *)ILCreate((void *)(pv[0] - 8));
    v6 = v5;
    if ( !v5 )
      return -2147024882;
    if ( IStream_Read(pstream, v5, v4) < 0
      || v4 < 3
      || (v7 = *v6, v7 + 2 > v4)
      || *(unsigned __int16 *)((char *)v6 + v7) )
    {
      v3 = -2147467259;
    }
    else
    {
      v8 = OrderItem_Create((int)v6, pv[1]);
      if ( v8 )
      {
        pinfo->pvItem = v8;
        v9 = (*v6 + 3) & 0xFFFFFFFE;
        if ( v4 >= v9 + 4 )
          *((_DWORD *)v8 + 3) = *(_DWORD *)((char *)v6 + v9);
        if ( v4 >= v9 + 10 )
        {
          pszSrch = (const ITEMIDLIST *)((char *)v6 + v9 + 8);
          if ( pszSrch && *(_DWORD *)((char *)v6 + v9 + 4) )
          {
            if ( !PathIsRelativeW((unsigned __int16 *)((char *)v6 + v9 + 8)) )
            {
              *((_DWORD *)v8 + 4) = StrDupW(&pszSrch->mkid.cb);
              *((_DWORD *)v8 + 5) = *(_DWORD *)&pszSrch->mkid.abID[2 * wcslen(&pszSrch->mkid.cb)];
            }
          }
          else if ( IDListContainerIsConsistent(v12, v13) )
          {
            *((_DWORD *)v8 + 6) = ILClone(pszSrch);
          }
        }
        v3 = -2147024882;
        if ( *(_DWORD *)v8 )
          v10 = ILCloneCB(**(unsigned __int16 **)v8, *(const void **)v8, -2147024882);
        else
          v10 = 0;
        pszSrcha = (PCWSTR)v10;
        if ( v10 )
        {
          CoTaskMemFree(*(LPVOID *)v8);
          *(_DWORD *)v8 = pszSrcha;
          return 0;
        }
      }
      else
      {
        v3 = -2147024882;
      }
    }
    CoTaskMemFree(v6);
  }
  return v3;
}
