/*
 * XREFs of sub_18034E6E0 @ 0x18034E6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034F424 @ 0x18034F424 (sub_18034F424.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034E6E0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&CriticalSection);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned int)sub_18034F424(a1, a2) == -1 )
      v5 = -2147483637;
    else
      v5 = 0;
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      192,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v4);
  }
  LeaveCriticalSection(&CriticalSection);
  return v5;
}
