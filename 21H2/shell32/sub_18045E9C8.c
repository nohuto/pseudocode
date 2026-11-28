/*
 * XREFs of sub_18045E9C8 @ 0x18045E9C8
 * Callers:
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 * Callees:
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 */

__int64 (__fastcall **__fastcall sub_18045E9C8(__int64 a1))()
{
  __int64 i; // rsi
  __int64 v3; // rcx
  __int64 (__fastcall **result)(); // rax

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 440); i = (unsigned int)(i + 1) )
  {
    LocalFree(**(HLOCAL **)(*(_QWORD *)(a1 + 432) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 432) + 8 * i));
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 432));
  v3 = *(_QWORD *)(a1 + 424);
  if ( v3 )
  {
    sub_180237A9C(v3);
    sub_180236F88(*(volatile signed __int32 **)(a1 + 424));
  }
  result = off_1805C9768;
  *(_QWORD *)(a1 + 392) = off_1805C9768;
  return result;
}
