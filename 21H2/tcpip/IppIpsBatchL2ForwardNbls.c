/*
 * XREFs of IppIpsBatchL2ForwardNbls @ 0x1C0171460
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x1C01716C8 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppIpsBatchL2ForwardNbls(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  void (__fastcall *v7)(_QWORD, __int64, _QWORD **); // rax
  _QWORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+44h] [rbp-14h]
  int v14; // [rsp+4Ch] [rbp-Ch]

  if ( a1 )
  {
    v5 = a2;
    v6 = a1;
    v7 = *(void (__fastcall **)(_QWORD, __int64, _QWORD **))(*(_QWORD *)(*(_QWORD *)(a2 + 120) + 24LL) + 64LL);
    if ( v7 )
    {
      v11 = a4;
      v10 = a1;
      LOBYTE(a2) = 1;
      v7(*(_QWORD *)(a3 + 32), a2, &v10);
    }
    else
    {
      v13 = 0LL;
      v8 = a1;
      v14 = 0;
      do
      {
        v6 = (_QWORD *)*v6;
        *v8 = 0LL;
        LOBYTE(a2) = 1;
        v10 = 0LL;
        v11 = (unsigned __int64)v8;
        v9 = *(_QWORD *)(v5 + 120);
        v12 = 1;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD **))(*(_QWORD *)(v9 + 24) + 56LL))(
          *(_QWORD *)(a3 + 32),
          a2,
          &v10);
        v8 = v6;
      }
      while ( v6 );
    }
  }
}
