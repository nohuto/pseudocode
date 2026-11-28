/*
 * XREFs of sub_18049B0B4 @ 0x18049B0B4
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180268CB4 @ 0x180268CB4 (sub_180268CB4.c)
 */

__int64 __fastcall sub_18049B0B4(__int64 a1)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // esi

  *(_DWORD *)(a1 + 24) = 0;
  ppv = (LPVOID *)(a1 + 8);
  sub_180035558((__int64 *)(a1 + 8));
  Instance = CoCreateInstance(&stru_180625B80, 0LL, 3u, &stru_180620D80, ppv);
  if ( Instance >= 0 )
  {
    sub_180268CB4((int (__fastcall ***)(_QWORD, void *, __int64 *))*ppv, 0x800000, 0x800000);
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *(_QWORD *)a1);
    if ( Instance < 0 )
    {
      *(_DWORD *)(a1 + 24) = 0;
      sub_180035558((__int64 *)ppv);
    }
  }
  return (unsigned int)Instance;
}
