/*
 * XREFs of sub_1803AE620 @ 0x1803AE620
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005D200 @ 0x18005D200 (sub_18005D200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AE620(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebp
  int v6; // r12d
  int v7; // r15d
  __int64 i; // rbx
  int v12; // edx
  unsigned int v13; // r8d
  void (__fastcall ***v14)(void *, const IID *, __int64); // rcx
  void (__fastcall ***v16)(void *, const IID *, __int64); // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  v6 = *(_DWORD *)(a1 + 12) & 0x20;
  v7 = *(_DWORD *)(a1 + 12) & 1;
  if ( a4 )
    *a4 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v12 = *(_DWORD *)(a1 + 16);
    v13 = v12 + *(_DWORD *)(a1 + 20);
    if ( !v6 )
      v13 = *(_DWORD *)(a1 + 20) - v12;
    if ( v13 || v7 )
    {
      v4 = sub_18005D200(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), v13, (void **)&v16);
      if ( v4 < 0 )
        break;
      v14 = v16;
      ++*(_DWORD *)(a1 + 16);
      (**v14)(v14, &stru_1806342A0, a3 + 8 * i);
      ((void (__fastcall *)(void (__fastcall ***)(void *, const IID *, __int64)))(*v16)[2])(v16);
    }
    else
    {
      LODWORD(i) = i - 1;
      *(_DWORD *)(a1 + 16) = v12 + 1;
    }
  }
  if ( a4 )
    *a4 = i;
  if ( (_DWORD)i != a2 )
  {
    v4 = 1;
    if ( (unsigned int)i < a2 )
      memset((void *)(a3 + 8 * i), 0, 8LL * (a2 - (unsigned int)i));
  }
  return (unsigned int)v4;
}
