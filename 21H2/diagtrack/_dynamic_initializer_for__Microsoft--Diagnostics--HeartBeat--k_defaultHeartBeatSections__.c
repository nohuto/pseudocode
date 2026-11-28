/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__ @ 0x18000E920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__()
{
  unsigned __int64 v0; // rax
  unsigned int *v1; // r9
  _DWORD v2[6]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+38h] [rbp-10h] BYREF

  v0 = 0LL;
  v2[2] = 2;
  v2[0] = 0;
  v1 = v2;
  v2[3] = 3;
  v2[4] = 4;
  v2[5] = 5;
  v2[1] = 1;
  while ( v0 < 9 )
  {
    ++v1;
    Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections[v0 >> 5] |= 1 << (v0 & 0x1F);
    if ( v1 == (unsigned int *)&v3 )
      return;
    v0 = *v1;
  }
  std::_Xout_of_range("invalid bitset<N> position");
  __debugbreak();
}
