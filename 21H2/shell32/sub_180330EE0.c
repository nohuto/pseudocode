/*
 * XREFs of sub_180330EE0 @ 0x180330EE0
 * Callers:
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803312D0 @ 0x1803312D0 (sub_1803312D0.c)
 *     sub_180335D2C @ 0x180335D2C (sub_180335D2C.c)
 *     sub_180336F38 @ 0x180336F38 (sub_180336F38.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_1804751E8 @ 0x1804751E8 (sub_1804751E8.c)
 *     sub_180475248 @ 0x180475248 (sub_180475248.c)
 *     sub_180475EB0 @ 0x180475EB0 (sub_180475EB0.c)
 *     sub_180475F08 @ 0x180475F08 (sub_180475F08.c)
 */

__int64 __fastcall sub_180330EE0(__int64 a1, unsigned int a2)
{
  int v4; // esi
  _QWORD *v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD v11[14]; // [rsp+20h] [rbp-78h] BYREF

  v4 = -2147467259;
  memset(v11, 0, sizeof(v11));
  if ( (***(unsigned __int8 (__fastcall ****)(_QWORD, _QWORD, __int64))(*(_QWORD *)(a1 + 528) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 528) + 32LL),
         a2,
         a1 + 24) )
  {
    v5 = *(_QWORD **)(a1 + 528);
    if ( *v5 )
      sub_180475248(v5, 6LL);
    v4 = sub_180335D2C(a1, a2, v11);
    if ( v4 >= 0 )
    {
      v4 = sub_180475F08(*(_QWORD *)(a1 + 528), a2, v11, a1 + 24);
      if ( v4 < 0 )
      {
        sub_1804751E8(*(_QWORD *)(a1 + 528), 8LL);
        LOBYTE(v7) = 1;
        sub_180475EB0(v7, v11[1]);
        sub_180475EB0(0LL, v11[2]);
        sub_180475EB0(0LL, v11[3]);
        sub_180475EB0(0LL, v11[5]);
        if ( a2 - 3 <= 1 )
        {
          LOBYTE(v8) = BYTE2(v11[12]);
          sub_180338840(a1, v8);
          LOBYTE(v9) = BYTE3(v11[12]);
          sub_180337810(a1, v9);
        }
      }
      else
      {
        v6 = a2 - 2;
        if ( v6 )
        {
          if ( v6 == 1 && !*(_BYTE *)(a1 + 536) )
          {
            sub_180336F38(a1, 0LL);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
          }
        }
        else
        {
          sub_1803312D0(a1);
        }
      }
    }
  }
  return (unsigned int)v4;
}
