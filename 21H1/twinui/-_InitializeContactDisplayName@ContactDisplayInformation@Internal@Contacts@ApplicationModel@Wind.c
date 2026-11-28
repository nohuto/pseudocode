/*
 * XREFs of ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact2@345@@Z @ 0x1021DFC5
 * Callers:
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact@345@PAUIContactsListManager@2345@@Z @ 0x1021E24F (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact2@345@@Z @ 0x1021E1FB (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
        HSTRING *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v3; // esi
  int v4; // esi
  int v5; // esi
  int v6; // esi
  int v7; // esi
  HSTRING v8; // edi
  int v9; // edi
  int (__thiscall *v10)(_DWORD, int, char *); // esi
  HSTRING *v11; // ebx
  int v12; // esi
  int v13; // eax
  char *v15; // [esp-4h] [ebp-2Ch]
  HSTRING v16; // [esp-4h] [ebp-2Ch]
  HSTRING v17; // [esp-4h] [ebp-2Ch]
  HSTRING v18; // [esp-4h] [ebp-2Ch]
  HSTRING string; // [esp+Ch] [ebp-1Ch] BYREF
  HSTRING v20; // [esp+10h] [ebp-18h]
  HSTRING v21; // [esp+14h] [ebp-14h] BYREF
  HSTRING v22; // [esp+18h] [ebp-10h] BYREF
  HSTRING v23; // [esp+1Ch] [ebp-Ch] BYREF
  int v24; // [esp+20h] [ebp-8h] BYREF
  int v25; // [esp+24h] [ebp-4h] BYREF

  v25 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  v3 = (**(int (__thiscall ***)(_DWORD, struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
         &v25);
  if ( v3 >= 0 )
  {
    v4 = v25;
    WindowsDeleteString(0);
    v22 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, &v22);
    if ( v3 < 0 )
    {
LABEL_32:
      WindowsDeleteString(v22);
      goto LABEL_33;
    }
    v5 = v25;
    WindowsDeleteString(0);
    v23 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 32))(*(_DWORD *)(*(_DWORD *)v5 + 32), v5, &v23);
    if ( v3 < 0 )
    {
LABEL_31:
      WindowsDeleteString(v23);
      goto LABEL_32;
    }
    v6 = v25;
    WindowsDeleteString(0);
    v21 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v6 + 48))(*(_DWORD *)(*(_DWORD *)v6 + 48), v6, &v21);
    if ( v3 < 0 )
    {
LABEL_30:
      WindowsDeleteString(v21);
      goto LABEL_31;
    }
    v7 = v25;
    WindowsDeleteString(0);
    string = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v7 + 56))(
           *(_DWORD *)(*(_DWORD *)v7 + 56),
           v7,
           &string);
    if ( v3 < 0 )
    {
LABEL_29:
      WindowsDeleteString(string);
      goto LABEL_30;
    }
    v24 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    v3 = (**(int (__thiscall ***)(_DWORD, struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, int *))a2)(
           **(_DWORD **)a2,
           a2,
           &_GUID_811233d1_3151_4e14_83da_ad47404c0b41,
           &v24);
    if ( v3 < 0 )
    {
LABEL_28:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      goto LABEL_29;
    }
    v8 = v23;
    v20 = v22;
    if ( v22 && v23 )
    {
      v9 = v24;
      WindowsDeleteString(this[6]);
      this[6] = 0;
      v15 = (char *)(this + 6);
      v10 = *(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v9 + 36);
LABEL_26:
      v13 = v10(v10, v9, v15);
      goto LABEL_27;
    }
    if ( string )
    {
      if ( v21 )
      {
        if ( !v22 )
        {
          v11 = this + 6;
          v16 = *v11;
          if ( v23 )
          {
            v23 = (HSTRING)((unsigned int)v22 & (unsigned int)v23);
            WindowsDeleteString(v16);
            *v11 = v8;
            goto LABEL_28;
          }
          v12 = v24;
          WindowsDeleteString(v16);
          *v11 = 0;
          v13 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v12 + 40))(
                  *(_DWORD *)(*(_DWORD *)v12 + 40),
                  v12,
                  v11);
LABEL_27:
          v3 = v13;
          goto LABEL_28;
        }
LABEL_24:
        v18 = this[6];
        v22 = 0;
        WindowsDeleteString(v18);
        this[6] = v20;
        goto LABEL_28;
      }
    }
    else if ( v21 )
    {
      if ( v22 )
        goto LABEL_24;
      goto LABEL_25;
    }
    if ( !string )
    {
      if ( v22 )
        goto LABEL_24;
      if ( !v23 )
      {
        v13 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
                (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)this,
                a2);
        goto LABEL_27;
      }
LABEL_22:
      v17 = this[6];
      v23 = 0;
      WindowsDeleteString(v17);
      this[6] = v8;
      goto LABEL_28;
    }
    if ( v23 )
      goto LABEL_22;
LABEL_25:
    v9 = v24;
    WindowsDeleteString(this[6]);
    this[6] = 0;
    v15 = (char *)(this + 6);
    v10 = *(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v9 + 40);
    goto LABEL_26;
  }
LABEL_33:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  return v3;
}
