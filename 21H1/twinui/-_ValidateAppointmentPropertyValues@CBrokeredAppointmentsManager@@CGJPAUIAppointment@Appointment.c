/*
 * XREFs of ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6DC6
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Appl.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6AEC (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appoi.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6F30 (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Ap.c)
 */

int __usercall CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues@<eax>(int a1@<ecx>, HINSTANCE a2@<ebx>)
{
  int v3; // esi
  int v4; // eax
  int v5; // eax
  struct Windows::ApplicationModel::Appointments::IAppointment *v7; // [esp-4h] [ebp-18h]
  unsigned int v8; // [esp+0h] [ebp-14h]
  HSTRING string; // [esp+8h] [ebp-Ch] BYREF
  int v10; // [esp+Ch] [ebp-8h] BYREF
  HSTRING v11; // [esp+10h] [ebp-4h] BYREF

  string = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)a1 + 48))(
         *(_DWORD *)(*(_DWORD *)a1 + 48),
         a1,
         &string);
  if ( v3 >= 0 )
  {
    v7 = (struct Windows::ApplicationModel::Appointments::IAppointment *)a2;
    if ( WindowsGetStringLen(string) > 0xFF )
    {
      v3 = -2147024809;
      OriginateErrorWithResourceString(0, -2147024809, 0x2BC3u, a2, v8);
    }
    if ( v3 >= 0 )
    {
      v4 = *(_DWORD *)a1;
      v11 = 0;
      v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(v4 + 40))(*(_DWORD *)(v4 + 40), a1, &v11);
      if ( v3 >= 0 && WindowsGetStringLen(v11) > 0x8000 )
      {
        v3 = -2147024809;
        OriginateErrorWithResourceString(0, -2147024809, 0x2BC5u, (HINSTANCE)v7, v8);
      }
      if ( v11 )
        WindowsDeleteString(v11);
      if ( v3 >= 0 )
      {
        v5 = *(_DWORD *)a1;
        v11 = 0;
        v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(v5 + 56))(*(_DWORD *)(v5 + 56), a1, &v11);
        if ( v3 >= 0 && WindowsGetStringLen(v11) > 0x3FFFFFFF )
        {
          v3 = -2147024809;
          OriginateErrorWithResourceString(0, -2147024809, 0x2BC4u, (HINSTANCE)v7, v8);
        }
        if ( v11 )
          WindowsDeleteString(v11);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 32))(
                 *(_DWORD *)(*(_DWORD *)a1 + 32),
                 a1,
                 &v10);
          if ( v3 >= 0 )
          {
            if ( (int)v11 < 0 )
            {
              v3 = -2147024809;
              OriginateErrorWithResourceString(0, -2147024809, 0x2BD3u, (HINSTANCE)v7, v8);
            }
            if ( v3 >= 0 )
            {
              v3 = CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees(a1, (HINSTANCE)0x80070057);
              if ( v3 >= 0 )
                v3 = CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence(v7);
            }
          }
        }
      }
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return v3;
}
