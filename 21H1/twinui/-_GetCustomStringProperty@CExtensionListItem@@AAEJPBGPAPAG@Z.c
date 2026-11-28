/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z @ 0x103DC966
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AAEJXZ @ 0x103DC781 (-_EnsurePropertyStore@CExtensionListItem@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Attach@RoVariant@@QAEXPAUIInspectable@@@Z @ 0x100D697D (-Attach@RoVariant@@QAEXPAUIInspectable@@@Z.c)
 *     ??1RoVariant@@QAE@XZ @ 0x100D69CB (--1RoVariant@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z @ 0x101A8B00 (-GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z.c)
 */

int __thiscall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        PCWSTR sourceString,
        unsigned __int16 **a3)
{
  int v3; // esi
  signed int v4; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v6; // kr00_4
  int v7; // ecx
  _DWORD v9[2]; // [esp+10h] [ebp-38h] BYREF
  int v10; // [esp+18h] [ebp-30h] BYREF
  int v11; // [esp+1Ch] [ebp-2Ch]
  int v12; // [esp+20h] [ebp-28h] BYREF
  RoVariant *v13; // [esp+24h] [ebp-24h]
  HSTRING string; // [esp+28h] [ebp-20h] BYREF
  HSTRING v15; // [esp+2Ch] [ebp-1Ch] BYREF

  v12 = 0;
  *a3 = 0;
  v3 = *((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 64))(*(_DWORD *)(*(_DWORD *)v3 + 64), v3, &v12);
  if ( v4 >= 0 )
  {
    v10 = 0;
    v11 = 0;
    Windows::Internal::StringReference::_ConstructorHelper(&v15, sourceString);
    v13 = (RoVariant *)&v10;
    string = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING *))(*(_DWORD *)v12 + 24))(
           *(_DWORD *)(*(_DWORD *)v12 + 24),
           v12,
           v15,
           &string);
    RoVariant::Attach(v13, (struct IInspectable *)string);
    if ( v4 >= 0 )
    {
      v9[0] = v10;
      v9[1] = v11;
      string = 0;
      v4 = RoVariant::Accessor::GetString((RoVariant::Accessor *)v9, &string);
      if ( v4 >= 0 )
      {
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
        v6 = wcslen(StringRawBuffer);
        v4 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v6, v7, a3);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    RoVariant::~RoVariant((RoVariant *)&v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v4;
}
