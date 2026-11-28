/*
 * XREFs of ?_EnsureCanonicalName@CFolderTypeDescription@@AAEJXZ @ 0x698D3488
 * Callers:
 *     ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MAEJXZ @ 0x698D3480 (-v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CFolderTypeDescription::_EnsureCanonicalName(CFolderTypeDescription *this)
{
  WCHAR *v2; // edi
  signed int v3; // esi
  LSTATUS v4; // eax
  bool v5; // sf
  HKEY v6; // eax
  size_t v8; // [esp-4h] [ebp-7Ch]
  IPropertyBag *propBag; // [esp+10h] [ebp-68h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-64h] BYREF
  _BYTE v11[92]; // [esp+18h] [ebp-60h] BYREF
  int v12; // [esp+74h] [ebp-4h]

  v2 = (WCHAR *)((char *)this + 72);
  if ( *((_WORD *)this + 36) )
    return 0;
  phkResult = 0;
  LODWORD(v8) = 78;
  v12 = 0;
  memset(v11, 0, v8);
  SHStringFromGUIDW((char *)this + 16, v11, 39);
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0x20019u,
         &phkResult);
  v3 = v4;
  v5 = v4 < 0;
  if ( v4 > 0 )
  {
    v3 = (unsigned __int16)v4 | 0x80070000;
    v5 = 1;
  }
  if ( !v5 )
  {
    propBag = 0;
    v3 = SHCreatePropertyBagOnRegKey(phkResult, v11, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
    if ( v3 >= 0 )
      PSPropertyBag_ReadStr(propBag, L"CanonicalName", v2, 260);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&propBag);
  }
  v12 = 1;
  v6 = phkResult;
  phkResult = 0;
  if ( v6 )
    RegCloseKey(v6);
  return v3;
}
