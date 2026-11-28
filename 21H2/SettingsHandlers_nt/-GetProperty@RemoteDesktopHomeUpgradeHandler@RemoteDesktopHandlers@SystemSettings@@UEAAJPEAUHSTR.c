/*
 * XREFs of ?GetProperty@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B5280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler::GetProperty(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int PVStatics; // edi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  int v13; // eax
  const WCHAR *v14; // rax
  int v15; // eax
  const WCHAR *v16; // rax
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  string = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HyperlinkText", -1, 0) != 2 )
  {
    v14 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v14, -1, L"GlyphIcon", -1, 0) == 2 )
    {
      v15 = SystemSettings::DataModel::PropValueHelper::CreateString(word_1802A7B38, a3);
      PVStatics = v15;
      if ( v15 < 0 )
      {
        v10 = (unsigned int)v15;
        v11 = 414LL;
        goto LABEL_15;
      }
    }
    else
    {
      v16 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v16, -1, L"UsePrivateFonts", -1, 0) == 2 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v17) = 1,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v17,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v10 = (unsigned int)PVStatics;
          v11 = 418LL;
          goto LABEL_15;
        }
      }
    }
    goto LABEL_16;
  }
  WindowsDeleteString(0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_UpgradeLink",
                         &string,
                         v7);
  PVStatics = ResourceStringById;
  v5 = string;
  if ( ResourceStringById >= 0 )
  {
    v12 = WindowsGetStringRawBuffer(string, 0LL);
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
    PVStatics = v13;
    if ( v13 < 0 )
    {
      v10 = (unsigned int)v13;
      v11 = 410LL;
      goto LABEL_15;
    }
LABEL_16:
    PVStatics = 0;
    goto LABEL_17;
  }
  v10 = (unsigned int)ResourceStringById;
  v11 = 409LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
    (const char *)v10);
LABEL_17:
  WindowsDeleteString(v5);
  return (unsigned int)PVStatics;
}
