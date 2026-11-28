/*
 * XREFs of ?GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B5AA4
 * Callers:
 *     ?GetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF930 (-GetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?CoAllocStringOpt@@YAJPEBGPEAPEAG@Z @ 0x1800B5D68 (-CoAllocStringOpt@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::GetNamedValue(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rsi
  int v8; // eax
  int PVStatics; // ebx
  void *v10; // rcx
  WCHAR *v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rcx
  HRESULT v15; // eax
  __int64 v16; // rdx
  HSTRING v17; // rdi
  const WCHAR *v18; // rax
  __int64 v19; // rdi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HSTRING string; // [rsp+80h] [rbp+30h] BYREF

  string = 0LL;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DetailText", -1, 0) != 2 )
  {
    v18 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v18, -1, L"Logo", -1, 0) == 2 )
    {
      v19 = *((_QWORD *)this + 6);
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 104LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v19,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v16 = 255LL;
        goto LABEL_45;
      }
    }
    goto LABEL_46;
  }
  WindowsDeleteString(string);
  string = 0LL;
  pv = 0LL;
  v22 = -1LL;
  v23 = -1LL;
  v8 = CoAllocStringOpt(*((const unsigned __int16 **)this + 5), (unsigned __int16 **)&pv);
  PVStatics = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
      (const char *)(unsigned int)v8);
    v10 = pv;
    if ( !pv )
      goto LABEL_32;
    goto LABEL_4;
  }
  v11 = (WCHAR *)pv;
  v12 = v22;
  if ( v22 == -1 )
  {
    if ( pv )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *((_WORD *)pv + v12) );
    }
    else
    {
      v12 = 0LL;
    }
  }
  for ( i = 0LL; i < v12; ++i )
  {
    if ( v11[i] == 13 )
      v11[i] = 0;
  }
  if ( v12 == -1LL )
  {
    if ( v11 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v11[v12] );
    }
    else
    {
      v12 = 0LL;
    }
  }
  for ( j = 0LL; j < v12; ++j )
  {
    if ( v11[j] == 10 )
      v11[j] = 32;
  }
  do
    ++v7;
  while ( v11[v7] );
  v15 = WindowsCreateString(v11, v7, &string);
  PVStatics = v15;
  if ( v15 >= 0 )
  {
    if ( v11 )
      CoTaskMemFree(v11);
    PVStatics = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
      (const char *)(unsigned int)v15);
    if ( v11 )
    {
      v10 = v11;
LABEL_4:
      CoTaskMemFree(v10);
    }
  }
LABEL_32:
  if ( PVStatics >= 0 )
  {
    v17 = string;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v17,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v16 = 250LL;
      goto LABEL_45;
    }
LABEL_46:
    PVStatics = 0;
    goto LABEL_47;
  }
  v16 = 249LL;
LABEL_45:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
    (const char *)(unsigned int)PVStatics);
LABEL_47:
  WindowsDeleteString(string);
  return (unsigned int)PVStatics;
}
