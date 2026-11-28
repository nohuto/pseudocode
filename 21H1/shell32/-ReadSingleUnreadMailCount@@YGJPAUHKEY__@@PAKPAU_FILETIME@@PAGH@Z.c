/*
 * XREFs of ?ReadSingleUnreadMailCount@@YGJPAUHKEY__@@PAKPAU_FILETIME@@PAGH@Z @ 0x69A5FD70
 * Callers:
 *     _SHGetUnreadMailCountW@24 @ 0x69A66C70 (_SHGetUnreadMailCountW@24.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __userpurge ReadSingleUnreadMailCount@<eax>(
        _DWORD *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        unsigned int *a4,
        struct _FILETIME *a5,
        unsigned __int16 *a6,
        int a7)
{
  LSTATUS v8; // esi
  unsigned int v10; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-428h]
  BYTE v13[4]; // [esp+14h] [ebp-418h] BYREF
  int v14; // [esp+18h] [ebp-414h]
  BYTE Data[4]; // [esp+1Ch] [ebp-410h] BYREF
  DWORD Type; // [esp+20h] [ebp-40Ch] BYREF
  DWORD cbData; // [esp+24h] [ebp-408h] BYREF
  unsigned __int16 pvData[512]; // [esp+28h] [ebp-404h] BYREF

  cbData = 4;
  v8 = RegQueryValueExW(a2, L"MessageCount", 0, &Type, Data, &cbData);
  if ( !v8 )
  {
    if ( a1 && Type == 4 )
      *a1 = *(_DWORD *)Data;
    cbData = 8;
    v8 = RegQueryValueExW(a2, L"TimeStamp", 0, &Type, v13, &cbData);
    if ( !v8 )
    {
      if ( a3 && Type == 3 )
      {
        *(_DWORD *)a3 = *(_DWORD *)(HKEY)v13;
        *((_DWORD *)a3 + 1) = v14;
      }
      cbData = 1024;
      v8 = SHQueryValueExW(a2, L"Application", 0, &Type, pvData, &cbData);
      if ( !v8 && a4 && Type == 1 && StringCchCopyW((int)a5, (char *)a4, pvData, v10, v11) < 0 )
        return 122;
    }
  }
  return v8;
}
