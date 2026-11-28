/*
 * XREFs of ?_SetIconToCPLStubWindow@@YGHPAUHWND__@@PAUCPLMODULE@@PAUCPLITEM@@PBG@Z @ 0x69A7F6C8
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SendNotify@16 @ 0x69CEE7FC (_SendNotify@16.c)
 */

int __userpurge _SetIconToCPLStubWindow@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        struct CPLMODULE *a4,
        struct CPLITEM *a5,
        const unsigned __int16 *a6)
{
  int v7; // esi
  int v8; // eax
  int SystemMetrics; // esi
  int v10; // eax
  int v13[3]; // [esp+14h] [ebp-1Ch] BYREF
  int v14; // [esp+20h] [ebp-10h]
  struct CPLMODULE *v15; // [esp+24h] [ebp-Ch]
  DWORD dwProcessId; // [esp+28h] [ebp-8h] BYREF

  v7 = 0;
  GetWindowThreadProcessId(a2, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    memset(v13, 0, sizeof(v13));
    v14 = 0;
    v15 = 0;
    v8 = *((_DWORD *)a3 + 5);
    if ( !v8 )
    {
      v8 = 0;
      if ( *((_DWORD *)a3 + 6) )
      {
        SystemMetrics = GetSystemMetrics(12);
        v10 = GetSystemMetrics(11);
        LoadIconWithScaleDown(
          *(HINSTANCE *)(a1 + 4),
          (PCWSTR)*((unsigned __int16 *)a3 + 12),
          v10,
          SystemMetrics,
          (HICON *)a3 + 5);
        v8 = *((_DWORD *)a3 + 5);
      }
    }
    v14 = v8;
    v15 = a4;
    SendNotify(a2, (unsigned int)a2, -500, (int)v13);
    return 1;
  }
  return v7;
}
