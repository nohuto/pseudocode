/*
 * XREFs of ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6F30
 * Callers:
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6DC6 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointment.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 */

int __usercall CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence@<eax>(int a1@<ecx>, HINSTANCE a2@<ebx>)
{
  int v3; // edi
  int v4; // esi
  int v5; // esi
  HINSTANCE v7; // [esp-4h] [ebp-1Ch]
  unsigned int v8; // [esp+0h] [ebp-18h]
  int v9; // [esp+8h] [ebp-10h] BYREF
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 84))(*(_DWORD *)(*(_DWORD *)a1 + 84), a1, &v12);
  if ( v3 >= 0 )
  {
    v4 = v12;
    if ( v12 )
    {
      v10 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 32))(*(_DWORD *)(*(_DWORD *)v4 + 32), v4, &v10);
      if ( v3 >= 0 )
      {
        v7 = a2;
        if ( v10 )
        {
          v11 = 0;
          v5 = v12;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
          v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 40))(
                 *(_DWORD *)(*(_DWORD *)v5 + 40),
                 v5,
                 &v11);
          if ( v3 >= 0 && v11 )
          {
            v3 = -2147024809;
            OriginateErrorWithResourceString(0, -2147024809, 0x2BC9u, a2, v8);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
        }
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v12 + 80))(
                 *(_DWORD *)(*(_DWORD *)v12 + 80),
                 v12,
                 &v11);
          if ( v3 >= 0 )
          {
            if ( !v11 || v11 > 0x1F )
            {
              v3 = -2147024809;
              OriginateErrorWithResourceString(0, -2147024809, 0x2BCBu, v7, v8);
            }
            if ( v3 >= 0 )
            {
              v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v12 + 72))(
                     *(_DWORD *)(*(_DWORD *)v12 + 72),
                     v12,
                     &v11);
              if ( v3 >= 0 )
              {
                if ( !v11 || v11 > 0xC )
                {
                  v3 = -2147024809;
                  OriginateErrorWithResourceString(0, -2147024809, 0x2BCAu, v7, v8);
                }
                if ( v3 >= 0 )
                {
                  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 56))(
                         *(_DWORD *)(*(_DWORD *)v12 + 56),
                         v12,
                         &v9);
                  if ( v3 >= 0 && !v9 )
                  {
                    v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v12 + 24))(
                           *(_DWORD *)(*(_DWORD *)v12 + 24),
                           v12,
                           &v11);
                    if ( v3 >= 0 && (v11 == 1 || v11 == 3 || v11 == 5) )
                    {
                      v3 = -2147024809;
                      OriginateErrorWithResourceString(0, -2147024809, 0x2BCCu, v7, v8);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v3;
}
