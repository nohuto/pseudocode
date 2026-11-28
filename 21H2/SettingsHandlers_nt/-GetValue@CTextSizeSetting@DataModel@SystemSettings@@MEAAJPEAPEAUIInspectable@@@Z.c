/*
 * XREFs of ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800588D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800587A4 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct IInspectable **a2)
{
  int PVStatics; // ebx
  LSTATUS ValueW; // eax
  __int64 v6; // rdx
  signed int v7; // ecx
  unsigned int v8; // esi
  struct IInspectable *v9; // rax
  struct IInspectable *v10; // rcx
  int pvData; // [rsp+70h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+40h] BYREF
  struct IInspectable *v14; // [rsp+88h] [rbp+48h] BYREF

  if ( *((_QWORD *)this + 28) )
    PVStatics = 0;
  else
    PVStatics = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             L"TextScale",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v6 = 0LL;
  v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v7 = ValueW;
  if ( v7 >= 0 )
  {
    while ( (unsigned __int64)(unsigned int)v6 < *((_QWORD *)this + 28) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 27) + 4 * v6) == pvData )
        goto LABEL_11;
      v6 = (unsigned int)(v6 + 1);
    }
  }
  LODWORD(v6) = 0;
LABEL_11:
  *((_DWORD *)this + 52) = v6;
  v14 = 0LL;
  if ( PVStatics >= 0 )
  {
    v8 = *((_DWORD *)this + 52);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v8,
                        &v14),
          PVStatics < 0) )
    {
      v9 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v9 = v14;
    }
    if ( PVStatics >= 0 )
    {
      if ( v9 )
      {
        ((void (__fastcall *)(struct IInspectable *))v9->lpVtbl->AddRef)(v9);
        v9 = v14;
      }
      *a2 = v9;
      PVStatics = 0;
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"LabelText");
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)PVStatics;
}
