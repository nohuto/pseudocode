/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x180273C9C
 * Callers:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18027351C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18020BD00 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18020CBB4 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18020CCA4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18020DB48 (--1locale@std@@QEAA@XZ.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18020DB8C (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021AB7C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::basic_ostream<unsigned short>::operator<<(__int64 *a1)
{
  __int64 *v1; // rdi
  int v2; // ebx
  const struct std::locale::facet *v3; // r14
  __int64 v4; // rcx
  char *v5; // r9
  int v6; // eax
  char v7; // dl
  char *v9; // r9
  int v10; // edx
  char v11; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h]
  __int64 *v13; // [rsp+60h] [rbp-38h] BYREF
  char v14; // [rsp+68h] [rbp-30h]
  char v15[40]; // [rsp+70h] [rbp-28h] BYREF
  int v17; // [rsp+B0h] [rbp+18h]
  char v18; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v13, a1);
  if ( v14 )
  {
    std::locale::locale((std::locale *)&v18, *(const struct std::locale **)((char *)v1 + *(int *)(*v1 + 4) + 64));
    v3 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)&v18);
    std::locale::~locale((std::locale *)&v18);
    try
    {
      v4 = *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 72);
      v11 = 0;
      v12 = v4;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v3 + 72LL))(v3, v15, &v11);
      if ( v15[0] )
        v2 = 4;
      v17 = v2;
    }
    catch ( ... )
    {
      v9 = (char *)a1 + *(int *)(*a1 + 4);
      v10 = *((_DWORD *)v9 + 4) | 4;
      if ( !*((_QWORD *)v9 + 9) )
        LOBYTE(v10) = v9[16] | 4;
      std::ios_base::clear((std::ios_base *)((char *)a1 + *(int *)(*a1 + 4)), v10, 1);
      v1 = a1;
      v2 = v17;
    }
  }
  v5 = (char *)v1 + *(int *)(*v1 + 4);
  if ( v2 )
  {
    v6 = v2 | *((_DWORD *)v5 + 4);
    v7 = v6 | 4;
    if ( *((_QWORD *)v5 + 9) )
      v7 = v6;
    std::ios_base::clear((std::ios_base *)((char *)v1 + *(int *)(*v1 + 4)), v7, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v13);
  return v1;
}
