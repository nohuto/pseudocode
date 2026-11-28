/*
 * XREFs of ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6AEC
 * Callers:
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6DC6 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointment.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 */

int __usercall CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees@<eax>(
        int a1@<ecx>,
        HINSTANCE a2@<ebx>)
{
  int v3; // esi
  unsigned int v4; // eax
  unsigned int v6; // ebx
  HSTRING v7; // edi
  HINSTANCE v8; // [esp-4h] [ebp-28h]
  unsigned int v9; // [esp+0h] [ebp-24h]
  unsigned int v10; // [esp+8h] [ebp-1Ch] BYREF
  HSTRING v11; // [esp+Ch] [ebp-18h] BYREF
  HSTRING string; // [esp+10h] [ebp-14h] BYREF
  _DWORD **v13; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+18h] [ebp-Ch] BYREF
  HSTRING v15; // [esp+1Ch] [ebp-8h] BYREF
  int v16; // [esp+20h] [ebp-4h] BYREF

  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 72))(*(_DWORD *)(*(_DWORD *)a1 + 72), a1, &v16);
  if ( v3 >= 0 )
  {
    v8 = a2;
    if ( v16 )
    {
      string = 0;
      v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v16 + 24))(
             *(_DWORD *)(*(_DWORD *)v16 + 24),
             v16,
             &string);
      if ( v3 >= 0 )
      {
        if ( WindowsGetStringLen(string) > 0x100 )
        {
          v3 = -2147024809;
          OriginateErrorWithResourceString(0, -2147024809, 0x2BCDu, a2, v9);
        }
        if ( v3 >= 0 )
        {
          v15 = 0;
          v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v16 + 32))(
                 *(_DWORD *)(*(_DWORD *)v16 + 32),
                 v16,
                 &v15);
          if ( v3 >= 0 && (WindowsGetStringLen(v15) > 0x141 || !WindowsGetStringLen(v15)) )
          {
            v3 = -2147024809;
            OriginateErrorWithResourceString(0, -2147024809, 0x2BCEu, v8, v9);
          }
          if ( v15 )
            WindowsDeleteString(v15);
        }
      }
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v3 >= 0 )
    {
      string = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
      v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)a1 + 80))(
             *(_DWORD *)(*(_DWORD *)a1 + 80),
             a1,
             &string);
      if ( !string )
        v3 = -2147418113;
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, HSTRING, unsigned int *))(*(_DWORD *)string + 28))(
               *(_DWORD *)(*(_DWORD *)string + 28),
               string,
               &v10);
        if ( v3 >= 0 )
        {
          v4 = v10;
          if ( v10 && v16 )
          {
            v3 = -2147024809;
            OriginateErrorWithResourceString(0, -2147024809, 0x2BD1u, v8, v9);
          }
          else
          {
            v6 = 0;
            while ( v6 < v4 )
            {
              v13 = 0;
              v7 = string;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
              v3 = (*(int (__thiscall **)(_DWORD, HSTRING, unsigned int, _DWORD ***))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     v7,
                     v6,
                     &v13);
              if ( v3 >= 0 )
              {
                if ( v13 )
                {
                  v14 = 0;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
                  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v13)(
                         **v13,
                         v13,
                         &_GUID_615e2902_9718_467b_83fb_b293a19121de,
                         &v14);
                  if ( v3 >= 0 )
                  {
                    v11 = 0;
                    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v14 + 24))(
                           *(_DWORD *)(*(_DWORD *)v14 + 24),
                           v14,
                           &v11);
                    if ( v3 >= 0 )
                    {
                      if ( WindowsGetStringLen(v11) > 0x100 )
                      {
                        v3 = -2147024809;
                        OriginateErrorWithResourceString(0, -2147024809, 0x2BCFu, v8, v9);
                      }
                      if ( v3 >= 0 )
                      {
                        v15 = 0;
                        v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v14 + 32))(
                               *(_DWORD *)(*(_DWORD *)v14 + 32),
                               v14,
                               &v15);
                        if ( v3 >= 0 && (WindowsGetStringLen(v15) > 0x141 || !WindowsGetStringLen(v15)) )
                        {
                          v3 = -2147024809;
                          OriginateErrorWithResourceString(0, -2147024809, 0x2BD0u, v8, v9);
                        }
                        if ( v15 )
                          WindowsDeleteString(v15);
                      }
                    }
                    if ( v11 )
                      WindowsDeleteString(v11);
                  }
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
                }
                else
                {
                  v3 = -2147024809;
                  OriginateErrorWithResourceString(0, -2147024809, 0x2BD2u, v8, v9);
                }
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
              ++v6;
              if ( v3 < 0 )
                break;
              v4 = v10;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v3;
}
