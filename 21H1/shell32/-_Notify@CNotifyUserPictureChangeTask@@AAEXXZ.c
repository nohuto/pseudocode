/*
 * XREFs of ?_Notify@CNotifyUserPictureChangeTask@@AAEXXZ @ 0x69AD8E03
 * Callers:
 *     ?s_Notify@CNotifyUserPictureChangeTask@@SGKPAX@Z @ 0x69AD8FF0 (-s_Notify@CNotifyUserPictureChangeTask@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CNotifyUserPictureChangeTask::_Notify(CNotifyUserPictureChangeTask *this)
{
  DWORD v1; // esi
  char v2; // bl
  LSTATUS v3; // eax
  size_t v4; // [esp-10h] [ebp-2B4h]
  size_t v5; // [esp-4h] [ebp-2A8h]
  DWORD v7; // [esp+14h] [ebp-290h]
  HKEY phkResult; // [esp+18h] [ebp-28Ch] BYREF
  UUID Uuid; // [esp+1Ch] [ebp-288h] BYREF
  DWORD cchValueName; // [esp+2Ch] [ebp-278h] BYREF
  DWORD cbData; // [esp+30h] [ebp-274h] BYREF
  DWORD Type; // [esp+34h] [ebp-270h] BYREF
  void *v13; // [esp+38h] [ebp-26Ch] BYREF
  WCHAR ValueName[260]; // [esp+3Ch] [ebp-268h] BYREF
  unsigned __int16 Data[46]; // [esp+244h] [ebp-60h] BYREF
  int v16; // [esp+2A0h] [ebp-4h]

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\UserPictureChange",
          0,
          0x20019u,
          &phkResult) )
  {
    v1 = 0;
    v2 = 1;
    v7 = 0;
    do
    {
      LODWORD(v5) = 520;
      memset(ValueName, 0, v5);
      LODWORD(v4) = 78;
      cchValueName = 260;
      memset(Data, 0, v4);
      Type = 0;
      cbData = 78;
      v3 = RegEnumValueW(phkResult, v1, ValueName, &cchValueName, 0, &Type, (LPBYTE)Data, &cbData);
      if ( v3 )
      {
        v2 = v3 != 234 ? 0 : v2;
      }
      else if ( Type == 1 )
      {
        memset(&Uuid, 0, sizeof(Uuid));
        if ( !UuidFromStringW(Data, &Uuid) )
        {
          v2 = 0;
          v13 = 0;
          v16 = 0;
          if ( _SHCoCreateInstance(&Uuid, 0, 5u, 1, 0, &_GUID_a561e69a_b4b8_4113_91a5_64c6bcca3430, &v13) >= 0 )
          {
            v2 = 1;
            (*(void (__thiscall **)(_DWORD, void *, CNotifyUserPictureChangeTask *))(*(_DWORD *)v13 + 12))(
              *(_DWORD *)(*(_DWORD *)v13 + 12),
              v13,
              this);
          }
          v16 = 1;
          if ( v13 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          v16 = -1;
          v1 = v7;
        }
      }
      v7 = ++v1;
    }
    while ( v2 );
    RegCloseKey(phkResult);
  }
}
