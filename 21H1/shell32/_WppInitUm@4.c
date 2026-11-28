/*
 * XREFs of _WppInitUm@4 @ 0x69958C35
 * Callers:
 *     _DllMain@12 @ 0x6998FDBC (_DllMain@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int WppInitUm()
{
  _DWORD *v0; // esi
  int *v1; // edi
  int v2; // ecx
  int result; // eax
  _DWORD v4[2]; // [esp+8h] [ebp-Ch] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = &WPP_REGISTRATION_GUIDS;
  while ( v0 )
  {
    v2 = *v1;
    v4[1] = 0;
    ++v1;
    v4[0] = v2;
    v0[8] = v2;
    result = EtwRegisterTraceGuidsW(WppControlCallback, v0, v2, 1, v4, 0, 0, v0 + 2);
    v0 = (_DWORD *)*v0;
  }
  return result;
}
