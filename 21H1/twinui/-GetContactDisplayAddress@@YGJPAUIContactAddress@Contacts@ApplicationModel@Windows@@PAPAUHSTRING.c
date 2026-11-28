/*
 * XREFs of ?GetContactDisplayAddress@@YGJPAUIContactAddress@Contacts@ApplicationModel@Windows@@PAPAUHSTRING__@@@Z @ 0x102213B8
 * Callers:
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUHSTRING__@@1PAUIContactAddress@345@PAUIShellItem@@PAUIContactPreferenceManager@2345@@Z @ 0x102223E4 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAEJPAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall GetContactDisplayAddress(int *a1, HSTRING *a2)
{
  int v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  HSTRING v10; // eax
  HSTRING string; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  WindowsDeleteString(0);
  v4 = *a1;
  string = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v4 + 24))(*(_DWORD *)(v4 + 24), a1, &string);
  if ( v5 >= 0 )
  {
    if ( WindowsIsStringEmpty(string) )
    {
      WindowsDeleteString(string);
      v6 = *a1;
      string = 0;
      v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v6 + 32))(*(_DWORD *)(v6 + 32), a1, &string);
      if ( v5 >= 0 )
      {
        if ( WindowsIsStringEmpty(string) )
        {
          WindowsDeleteString(string);
          v7 = *a1;
          string = 0;
          v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v7 + 56))(*(_DWORD *)(v7 + 56), a1, &string);
          if ( v5 >= 0 )
          {
            if ( WindowsIsStringEmpty(string) )
            {
              WindowsDeleteString(string);
              v8 = *a1;
              string = 0;
              v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v8 + 40))(*(_DWORD *)(v8 + 40), a1, &string);
              if ( v5 >= 0 )
              {
                if ( WindowsIsStringEmpty(string) )
                {
                  WindowsDeleteString(string);
                  v9 = *a1;
                  string = 0;
                  v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v9 + 48))(*(_DWORD *)(v9 + 48), a1, &string);
                }
              }
            }
          }
        }
      }
    }
  }
  v10 = string;
  string = 0;
  *a2 = v10;
  WindowsDeleteString(0);
  return v5;
}
