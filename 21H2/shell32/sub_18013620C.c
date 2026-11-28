/*
 * XREFs of sub_18013620C @ 0x18013620C
 * Callers:
 *     sub_180135C60 @ 0x180135C60 (sub_180135C60.c)
 *     sub_180136544 @ 0x180136544 (sub_180136544.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18013620C(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax

  *(_QWORD *)a1 = a2;
  v4 = *a2;
  v5 = *(__int64 *)((char *)a2 + *(int *)(v4 + 4) + 72);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v4 = *a2;
  }
  if ( std::ios_base::good((std::ios_base *)((char *)a2 + *(int *)(v4 + 4)))
    && std::basic_ios<unsigned short>::tie((char *)a2 + *(int *)(*a2 + 4))
    && (__int64 *)std::basic_ios<unsigned short>::tie((char *)a2 + *(int *)(*a2 + 4)) != a2 )
  {
    v6 = std::basic_ios<unsigned short>::tie((char *)a2 + *(int *)(*a2 + 4));
    std::basic_ostream<unsigned short>::flush(v6);
  }
  *(_BYTE *)(a1 + 8) = std::ios_base::good((std::ios_base *)((char *)a2 + *(int *)(*a2 + 4)));
  return a1;
}
