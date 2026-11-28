/*
 * XREFs of ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036C429
 * Callers:
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103697B0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?CoAllocStringOneLine@@YGJPBGPAPAG@Z @ 0x1036BD8F (-CoAllocStringOneLine@@YGJPBGPAPAG@Z.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ @ 0x1036D14F (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ.c)
 *     ?_HStringVectorToStringArray@@YGJ_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAKPAPAPAG@Z @ 0x1036D1D4 (-_HStringVectorToStringArray@@YGJ_NPAU-$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@P.c)
 */

int __thiscall CQuickLinkInfoPriv::InitializeFromQuickLink(
        CQuickLinkInfoPriv *this,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a2)
{
  unsigned __int16 *StringRawBuffer; // eax
  int ThumbnailFileName; // edi
  unsigned __int16 *v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  HINSTANCE v10; // [esp+0h] [ebp-14h]
  unsigned int v11; // [esp+4h] [ebp-10h]
  HSTRING string; // [esp+Ch] [ebp-8h] BYREF
  HSTRING v13; // [esp+10h] [ebp-4h] BYREF

  string = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         &string) < 0
    || WindowsIsStringEmpty(string) )
  {
    ThumbnailFileName = -2147024809;
    OriginateErrorWithResourceString(&_ImageBase, -2147024809, 0xAF5u, v10, v11);
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
    {
      goto LABEL_40;
    }
    WPP_SF_d(
      10,
      (int)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      87);
  }
  else
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    ThumbnailFileName = CoAllocStringOneLine(StringRawBuffer, (unsigned __int16 **)this + 1);
  }
  if ( ThumbnailFileName >= 0 )
  {
    v13 = 0;
    if ( (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(*(_DWORD *)a2 + 40))(
           *(_DWORD *)(*(_DWORD *)a2 + 40),
           a2,
           &v13) < 0
      || WindowsIsStringEmpty(v13) )
    {
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(&_ImageBase, -2147024809, 0xAF6u, v10, v11);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          11,
          (int)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          87);
      }
    }
    else
    {
      v5 = (unsigned __int16 *)WindowsGetStringRawBuffer(v13, 0);
      ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(v5, 0x400u, (int)this + 16, (unsigned __int16 **)this + 4);
    }
    if ( v13 )
      WindowsDeleteString(v13);
    if ( ThumbnailFileName >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
      if ( (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             (char *)this + 52) >= 0
        && *((_DWORD *)this + 13) )
      {
        ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
      }
      else
      {
        ThumbnailFileName = -2147024809;
        OriginateErrorWithResourceString(&_ImageBase, -2147024809, 0xAF8u, v10, v11);
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
        {
          goto LABEL_40;
        }
        WPP_SF_d(
          12,
          (int)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          87);
      }
      if ( ThumbnailFileName >= 0 )
      {
        v13 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
        if ( (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(*(_DWORD *)a2 + 48))(
               *(_DWORD *)(*(_DWORD *)a2 + 48),
               a2,
               &v13) >= 0 )
        {
          LOBYTE(v6) = 1;
          ThumbnailFileName = _HStringVectorToStringArray(v6, v13, (char *)this + 32, (char *)this + 40);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
        if ( ThumbnailFileName >= 0 )
        {
          v13 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
          v7 = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(*(_DWORD *)a2 + 52))(
                 *(_DWORD *)(*(_DWORD *)a2 + 52),
                 a2,
                 &v13);
          if ( v7 < 0 )
          {
            ThumbnailFileName = *((_DWORD *)this + 8) == 0 ? v7 : 0;
          }
          else
          {
            LOBYTE(v8) = 0;
            ThumbnailFileName = _HStringVectorToStringArray(v8, v13, (char *)this + 36, (char *)this + 44);
            if ( ThumbnailFileName >= 0 && !*((_DWORD *)this + 8) && !*((_DWORD *)this + 9) )
            {
              ThumbnailFileName = -2147024809;
              OriginateErrorWithResourceString(&_ImageBase, -2147024809, 0xAF7u, v10, v11);
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
              {
                WPP_SF_d(
                  13,
                  (int)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
                  *((_DWORD *)WPP_GLOBAL_Control + 24),
                  *((_DWORD *)WPP_GLOBAL_Control + 25),
                  87);
              }
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
        }
      }
    }
  }
LABEL_40:
  if ( string )
    WindowsDeleteString(string);
  return ThumbnailFileName;
}
