/*
 * XREFs of ?put_CurrentLocation@CCurrentLocationRequest@@UAGJPAUIStorageFolder@Storage@Windows@@@Z @ 0x1031A130
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __stdcall CCurrentLocationRequest::put_CurrentLocation(
        CCurrentLocationRequest *this,
        struct Windows::Storage::IStorageFolder *a2)
{
  int CallingProcessPackageFamilyName; // esi
  CallerIdentity *v4; // [esp+0h] [ebp-8h]
  unsigned __int16 **v5; // [esp+4h] [ebp-4h]

  if ( *((_BYTE *)this + 16) )
    return -2147483634;
  CoTaskMemFree(*((LPVOID *)this + 9));
  CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v4, v5);
  if ( CallingProcessPackageFamilyName >= 0 )
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((int *)this + 10, (int)a2);
  return CallingProcessPackageFamilyName;
}
