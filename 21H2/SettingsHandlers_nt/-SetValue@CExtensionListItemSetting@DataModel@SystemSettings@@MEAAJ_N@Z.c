/*
 * XREFs of ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AAA80
 * Callers:
 *     <none>
 * Callees:
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801CE144 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::SetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        unsigned __int8 a2)
{
  int v2; // esi
  int FirstAppItemForAppIdAndContractId; // edi
  const unsigned __int16 *v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  struct IAppListItem *v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF
  struct IAppListItem *v12; // [rsp+58h] [rbp+38h] BYREF

  v2 = a2;
  string = 0LL;
  FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 56LL))(
                                        *((_QWORD *)this + 26),
                                        &string);
  if ( FirstAppItemForAppIdAndContractId >= 0 )
  {
    v12 = 0LL;
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v5, &v12);
    v7 = v12;
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v10 = 0LL;
      FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                                            v12,
                                            &v10);
      if ( FirstAppItemForAppIdAndContractId >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 72LL))(v10, v2 ^ 1u);
      v8 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    if ( v7 )
      (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)FirstAppItemForAppIdAndContractId;
}
