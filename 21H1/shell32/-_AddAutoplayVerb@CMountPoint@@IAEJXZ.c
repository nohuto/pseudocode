/*
 * XREFs of ?_AddAutoplayVerb@CMountPoint@@IAEJXZ @ 0x69C1088C
 * Callers:
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AAEXXZ @ 0x69ACCDA5 (-_AddAutoplayVerb@CAutoPlayParams@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

int __thiscall CMountPoint::_AddAutoplayVerb(CMountPoint *this)
{
  int v2; // edi
  int v3; // eax
  size_t v5; // [esp-4h] [ebp-168h]
  int v6; // [esp+Ch] [ebp-158h] BYREF
  _BYTE v7[256]; // [esp+10h] [ebp-154h] BYREF
  WCHAR String[40]; // [esp+110h] [ebp-54h] BYREF

  LODWORD(v5) = 80;
  memset(String, 0, v5);
  v2 = SHStringFromGUIDW(&CLSID_AutoPlayVerb, String, 40);
  if ( v2 >= 0 )
  {
    if ( CRegSupport::RSSetTextValue(this, L"shell\\Autoplay\\DropTarget", L"CLSID", String, 0) )
    {
      if ( CRegSupport::RSSetTextValue(this, L"shell\\Autoplay", L"MUIVerb", L"@shell32.dll,-8507", 0) )
      {
        v3 = *(_DWORD *)this;
        v6 = 256;
        if ( (*(int (__thiscall **)(CMountPoint *, const WCHAR *, _DWORD, _BYTE *, int *))(v3 + 44))(
               this,
               L"shell",
               0,
               v7,
               &v6)
          || CRegSupport::RSSetTextValue(this, L"shell", 0, L"None", 0) )
        {
          return 0;
        }
      }
    }
  }
  return v2;
}
