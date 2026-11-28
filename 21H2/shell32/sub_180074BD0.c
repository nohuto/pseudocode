/*
 * XREFs of sub_180074BD0 @ 0x180074BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800691A0 @ 0x1800691A0 (sub_1800691A0.c)
 *     sub_180074CFC @ 0x180074CFC (sub_180074CFC.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800BEB94 @ 0x1800BEB94 (sub_1800BEB94.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_1800D4250 @ 0x1800D4250 (sub_1800D4250.c)
 *     sub_1800D6994 @ 0x1800D6994 (sub_1800D6994.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E388 @ 0x18020E388 (sub_18020E388.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180074BD0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // ebp
  IUnknown *v5; // rsi
  unsigned int v6; // eax
  unsigned int v7; // r8d
  __int64 v8; // rdx
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  if ( !*(_DWORD *)(a1 + 552) )
  {
    v4 = 0;
    v5 = (IUnknown *)(a1 - 352);
    if ( (a2 & 0x10) != 0 )
    {
      v6 = sub_1800769C8(*(_QWORD *)(a1 + 952));
      v4 = sub_180074CFC(v5, v6);
    }
    if ( (v2 & 0x40) != 0 )
      std::numpunct<unsigned short>::_Init(v5);
    if ( (v2 & 0x380) != 0 )
    {
      v7 = (v2 >> 7) & 1 | 2;
      if ( (v2 & 0x100) == 0 )
        v7 = (v2 >> 7) & 1;
      v8 = v7 | 4;
      if ( (v2 & 0x200) == 0 )
        v8 = v7;
      sub_1800BEB94(v5, v8);
    }
    if ( (v2 & 4) != 0 && (unsigned int)sub_1800D4250(*(_QWORD *)(a1 + 952)) )
      LOWORD(v2) = v2 & 0xFFFB;
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)sub_1800D6994(v5) || !(unsigned int)sub_18020E388(*(_QWORD *)(a1 + 952)) )
      {
        if ( (v2 & 0xC) != 0 )
          sub_1800691A0((__int64)v5);
        sub_1800CE3CC(v5);
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v10 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 880);
      if ( v10 )
      {
        v12 = 0LL;
        if ( (**v10)(v10, &unk_180650418, &v12) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 952) + 264LL))(
                 *(_QWORD *)(a1 + 952),
                 &unk_180621C30,
                 &v11) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v11);
          sub_1800056F0(&v11);
        }
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return 0LL;
}
