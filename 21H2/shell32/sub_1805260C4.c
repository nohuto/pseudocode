/*
 * XREFs of sub_1805260C4 @ 0x1805260C4
 * Callers:
 *     sub_180525750 @ 0x180525750 (sub_180525750.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 */

__int64 __fastcall sub_1805260C4(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int Service; // ebx
  __int64 v6; // rax

  Service = sub_1801E3010(a1, a2, (_QWORD *)(a1 + 304));
  if ( Service >= 0 )
  {
    Service = sub_1801E3010(v4, v3, (_QWORD *)(a1 + 312));
    if ( Service >= 0 )
    {
      Service = IUnknown_QueryService(*(IUnknown **)(a1 + 32), &stru_180625920, &stru_180620928, (void **)(a1 + 48));
      if ( Service < 0 )
      {
        if ( *(_BYTE *)(a1 + 56) )
        {
          Service = CoCreateInstance(&stru_180618D10, 0LL, 1u, &stru_180620928, (LPVOID *)(a1 + 48));
          if ( Service < 0 )
            return (unsigned int)Service;
          Service = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(
                      *(_QWORD *)(a1 + 48),
                      1LL,
                      4294967294LL);
        }
        if ( Service < 0 )
          return (unsigned int)Service;
      }
      Service = sub_1801E5574(a1 + 336, 0x19uLL);
      if ( Service >= 0 )
      {
        Service = sub_1801E5574(a1 + 384, 0x19uLL);
        if ( Service >= 0 )
        {
          Service = sub_1801E5574(a1 + 432, 0x19uLL);
          if ( Service >= 0 )
          {
            if ( !*(_QWORD *)(a1 + 296) )
            {
              v6 = SHCORE_188(sub_1805283E0, 0LL, 0LL, 0LL, 0LL, a1);
              *(_QWORD *)(a1 + 296) = v6;
              if ( !v6 )
                Service = sub_1800B4744();
            }
            if ( Service >= 0 )
              *(_BYTE *)(a1 + 44) = 1;
          }
        }
      }
    }
  }
  return (unsigned int)Service;
}
