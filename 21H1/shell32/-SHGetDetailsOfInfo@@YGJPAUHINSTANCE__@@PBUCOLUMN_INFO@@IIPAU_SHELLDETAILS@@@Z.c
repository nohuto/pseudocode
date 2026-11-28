/*
 * XREFs of ?SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z @ 0x698F3E6D
 * Callers:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 *     ?GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF32C0 (-GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B63740 (-GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BB2A30 (-GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHResToStrRet@@YGJPAUHINSTANCE__@@IPAU_STRRET@@@Z @ 0x698F3F14 (-SHResToStrRet@@YGJPAUHINSTANCE__@@IPAU_STRRET@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHGetDetailsOfInfo@<eax>(
        int a1@<edx>,
        const struct COLUMN_INFO *a2,
        const struct COLUMN_INFO *a3,
        unsigned int a4,
        unsigned int a5,
        struct _SHELLDETAILS *a6)
{
  int v6; // esi
  HRESULT v7; // edi
  int v9; // edx
  unsigned int v10; // [esp+0h] [ebp-11Ch]
  struct _STRRET *v11; // [esp+4h] [ebp-118h]
  LPVOID ppv; // [esp+14h] [ebp-108h] BYREF
  WCHAR psz[128]; // [esp+18h] [ebp-104h] BYREF

  v6 = a1;
  if ( a3 >= a2 )
    return -2147467263;
  *(_DWORD *)a4 = *(_DWORD *)(28 * (_DWORD)a3 + a1 + 8);
  *(_DWORD *)(a4 + 4) = *(_DWORD *)(28 * (_DWORD)a3 + a1 + 12);
  if ( *(_DWORD *)(28 * (_DWORD)a3 + a1 + 20) )
  {
    v7 = SHResToStrRet((HINSTANCE)(a4 + 8), v10, v11);
    goto LABEL_4;
  }
  v7 = CoCreateInstance(&CLSID_PropertiesUI, 0, 1u, &_GUID_757a7d9f_919a_4118_99d7_dbb208c8cc66, &ppv);
  if ( v7 >= 0 )
  {
    v9 = 28 * (_DWORD)a3;
    _mm_lfence();
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD, WCHAR *, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           *(_DWORD *)(v9 + a1),
           *(_DWORD *)(*(_DWORD *)(v9 + a1) + 16),
           0,
           psz,
           128);
    if ( v7 >= 0 )
    {
      *(_DWORD *)(a4 + 8) = 0;
      v7 = SHStrDupW(psz, (LPWSTR *)(a4 + 12));
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    v6 = a1;
LABEL_4:
    if ( v7 >= 0 )
      return v7;
  }
  if ( (*(_DWORD *)(28 * (_DWORD)a3 + v6 + 16) & 0x100) != 0 )
  {
    *(_DWORD *)(a4 + 8) = 0;
    return SHStrDupW(&pszSubIdList, (LPWSTR *)(a4 + 12));
  }
  return v7;
}
