/*
 * XREFs of sub_18056562C @ 0x18056562C
 * Callers:
 *     sub_180555BA0 @ 0x180555BA0 (sub_180555BA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056562C(__int64 a1, __int64 a2, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&stru_180637388, 0LL, 1u, &stru_180639498, ppv);
  if ( Instance >= 0 )
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, a1);
  return (unsigned int)Instance;
}
