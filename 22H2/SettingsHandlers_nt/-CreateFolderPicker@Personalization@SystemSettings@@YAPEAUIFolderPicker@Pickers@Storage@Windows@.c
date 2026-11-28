/*
 * XREFs of ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x18012B4C4
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FFFF0 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18011C5A0 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct Windows::Storage::Pickers::IFolderPicker *__fastcall SystemSettings::Personalization::CreateFolderPicker(
        SystemSettings::Personalization *this,
        const WCHAR *a2,
        const WCHAR **a3,
        const unsigned __int16 *const *const a4)
{
  unsigned int v4; // r15d
  int v8; // ebx
  void (__fastcall *v9)(__int64, HSTRING); // rbx
  HSTRING *v10; // r8
  unsigned int v11; // esi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, HSTRING); // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v19; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  v4 = (unsigned int)a4;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v17 = 0LL;
  v8 = RoActivateInstance(string, &v18);
  if ( v8 >= 0 )
  {
    if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v17 = v18;
    }
    else
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
             v18,
             &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
             &v17);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v8 >= 0 )
    {
      v9 = *(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 72LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, a2);
      v9(v17, string);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL))(v17, 6LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 56LL))(v17, 1LL);
      WindowsDeleteString(0LL);
      v19 = 0LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(this, &v19, v10) >= 0 )
        (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 104LL))(v17, v19);
      v18 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 112LL))(v17, &v18) >= 0 )
      {
        v11 = 0;
        if ( v4 )
        {
          while ( 1 )
          {
            v12 = v18;
            v13 = *(int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 104LL);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, *a3);
            if ( v13(v12, string) < 0 )
              break;
            ++v11;
            ++a3;
            if ( v11 >= v4 )
              goto LABEL_18;
          }
          v14 = v17;
          v17 = 0LL;
          if ( v14 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
LABEL_18:
      v15 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      WindowsDeleteString(v19);
    }
  }
  return (struct Windows::Storage::Pickers::IFolderPicker *)v17;
}
