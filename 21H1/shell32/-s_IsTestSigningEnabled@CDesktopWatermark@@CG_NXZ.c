/*
 * XREFs of ?s_IsTestSigningEnabled@CDesktopWatermark@@CG_NXZ @ 0x69C6B6D3
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SG_NXZ @ 0x69932DAA (-s_WantWatermark@CDesktopWatermark@@SG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall CDesktopWatermark::s_IsTestSigningEnabled()
{
  ULONG ReturnLength; // [esp+0h] [ebp-10h] BYREF
  int SystemInformation; // [esp+4h] [ebp-Ch] BYREF
  char v3; // [esp+8h] [ebp-8h]

  SystemInformation = 8;
  return NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) >= 0
      && (v3 & 0x82) != 0;
}
