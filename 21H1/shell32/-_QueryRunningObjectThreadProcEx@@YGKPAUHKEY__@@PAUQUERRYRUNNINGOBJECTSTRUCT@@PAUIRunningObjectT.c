/*
 * XREFs of ?_QueryRunningObjectThreadProcEx@@YGKPAUHKEY__@@PAUQUERRYRUNNINGOBJECTSTRUCT@@PAUIRunningObjectTable@@@Z @ 0x69ACE881
 * Callers:
 *     ?_QueryRunningObjectThreadProc@@YGKPAX@Z @ 0x69ACE720 (-_QueryRunningObjectThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z @ 0x69A60494 (-SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?GetObjectIID@@YGJPAUIRunningObjectTable@@PAUIMoniker@@ABU_GUID@@PAPAX@Z @ 0x69ACAD8A (-GetObjectIID@@YGJPAUIRunningObjectTable@@PAUIMoniker@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge _QueryRunningObjectThreadProcEx@<eax>(
        int a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        struct QUERRYRUNNINGOBJECTSTRUCT *a4,
        struct IRunningObjectTable *a5)
{
  int v6; // esi
  DWORD v7; // edi
  struct IRunningObjectTable *v8; // ecx
  size_t v10; // [esp-4h] [ebp-98h]
  const struct _GUID *v11; // [esp+0h] [ebp-94h]
  void **v12; // [esp+4h] [ebp-90h]
  HKEY phkResult; // [esp+14h] [ebp-80h] BYREF
  CLSID pclsid; // [esp+18h] [ebp-7Ch] BYREF
  DWORD cchValueName; // [esp+28h] [ebp-6Ch] BYREF
  LPMONIKER ppmk; // [esp+2Ch] [ebp-68h] BYREF
  struct IMoniker v17; // [esp+30h] [ebp-64h] BYREF
  WCHAR ValueName[2]; // [esp+34h] [ebp-60h] BYREF
  _BYTE v19[70]; // [esp+38h] [ebp-5Ch] BYREF
  __int16 v20; // [esp+7Eh] [ebp-16h]
  __int16 v21; // [esp+80h] [ebp-14h]
  int v22; // [esp+90h] [ebp-4h]

  v6 = 0;
  if ( !RegOpenKeyExW(
          a2,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\CancelAutoplay\\CLSID",
          0,
          0x20019u,
          &phkResult) )
  {
    LODWORD(v10) = 74;
    v7 = 0;
    wcscpy(ValueName, L"{");
    memset(v19, 0, v10);
    cchValueName = 38;
    do
    {
      if ( RegEnumValueW(phkResult, v7, &ValueName[1], &cchValueName, 0, 0, 0, 0) )
        break;
      v20 = 125;
      v21 = 0;
      if ( CLSIDFromString(ValueName, &pclsid) >= 0 )
      {
        ppmk = 0;
        v22 = 0;
        if ( CreateClassMoniker(&pclsid, &ppmk) >= 0 )
        {
          v17.__vftable = 0;
          LOBYTE(v22) = 1;
          if ( GetObjectIID((int)ppmk, (int)a3, v8, &v17, v11, v12) >= 0 )
          {
            v6 = (*((int (__thiscall **)(_DWORD, IMoniker_vtbl *, int, _DWORD, int, _DWORD))v17.QueryInterface + 3))(
                   *((_DWORD *)v17.QueryInterface + 3),
                   v17.__vftable,
                   a1,
                   *(_DWORD *)(a1 + 520),
                   a1 + 524,
                   *(_DWORD *)(a1 + 592));
            if ( v6 == 1 )
              SQMAutoPlayAction((void *)1);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
        }
        v22 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppmk);
      }
      ++v7;
      cchValueName = 38;
    }
    while ( v6 != 1 );
    RegCloseKey(phkResult);
  }
  return v6;
}
