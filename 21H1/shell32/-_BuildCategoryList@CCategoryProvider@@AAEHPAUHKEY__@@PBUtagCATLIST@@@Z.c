/*
 * XREFs of ?_BuildCategoryList@CCategoryProvider@@AAEHPAUHKEY__@@PBUtagCATLIST@@@Z @ 0x69A84011
 * Callers:
 *     ?Initialize@CCategoryProvider@@UAGJPBU_GUID@@PBU_tagpropertykey@@1PAUHKEY__@@PBUtagCATLIST@@PAUIShellFolder@@@Z @ 0x69A81E70 (-Initialize@CCategoryProvider@@UAGJPBU_GUID@@PBU_tagpropertykey@@1PAUHKEY__@@PBUtagCATLIST@@PAUI.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCategoryProvider::_BuildCategoryList(CCategoryProvider *this, HKEY a2, const struct tagCATLIST *a3)
{
  int result; // eax
  _DWORD *v6; // esi
  const void *v7; // esi
  HKEY v8; // edi
  DWORD v9; // ebx
  DWORD v10; // eax
  struct _DSA *v11; // [esp-Ch] [ebp-B4h]
  const struct _GUID *v12; // [esp+0h] [ebp-A8h]
  const struct _GUID *v13; // [esp+4h] [ebp-A4h]
  DWORD cchName; // [esp+14h] [ebp-94h] BYREF
  _DWORD pitem[10]; // [esp+18h] [ebp-90h] BYREF
  CLSID pclsid; // [esp+40h] [ebp-68h] BYREF
  WCHAR Name[42]; // [esp+50h] [ebp-58h] BYREF

  result = (int)DSA_Create(40, 3);
  *((_DWORD *)this + 5) = result;
  if ( result )
  {
    while ( !IsEqualGUID(v12, v13) )
    {
      v6 = *(_DWORD **)a3;
      memset(pitem, 0, sizeof(pitem));
      pitem[0] = *v6++;
      pitem[1] = *v6++;
      pitem[2] = *v6;
      pitem[3] = v6[1];
      v7 = (const void *)*((_DWORD *)a3 + 1);
      if ( v7 )
        qmemcpy(&pitem[4], v7, 0x14u);
      g_pfn_DSA_InsertItem(*((HDSA *)this + 5), 0x7FFFFFFF, pitem);
      a3 = (const struct tagCATLIST *)((char *)a3 + 8);
    }
    v8 = a2;
    cchName = 39;
    v9 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v10 = v9++;
        if ( RegEnumKeyExW(v8, v10, Name, &cchName, 0, 0, 0, 0) )
          break;
        cchName = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          memset(&pitem[4], 0, 24);
          pitem[0] = pclsid.Data1;
          pitem[1] = *(_DWORD *)&pclsid.Data2;
          v11 = (struct _DSA *)*((_DWORD *)this + 5);
          pitem[2] = *(_DWORD *)pclsid.Data4;
          pitem[3] = *(_DWORD *)&pclsid.Data4[4];
          g_pfn_DSA_InsertItem(v11, 0x7FFFFFFF, pitem);
          v8 = a2;
        }
      }
    }
    return 1;
  }
  return result;
}
