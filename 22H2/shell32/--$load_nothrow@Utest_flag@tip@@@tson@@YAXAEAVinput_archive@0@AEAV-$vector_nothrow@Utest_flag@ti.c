/*
 * XREFs of ??$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@Z @ 0x18013B3F8
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x18013B730 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@input_archive@tson@@AEAAX$$.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??0test_flag@tip@@QEAA@$$QEAU01@@Z @ 0x18013C7FC (--0test_flag@tip@@QEAA@$$QEAU01@@Z.c)
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x180143C08 (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x180143EAC (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x180144544 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip@@@Z @ 0x180144818 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip@@@Z.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z @ 0x180144D3C (-reserve@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180145DC4 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

HRESULT __fastcall tson::load_nothrow<tip::test_flag>(tson *this, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rax
  HRESULT result; // eax
  struct tip::test_flag *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  char v12; // al
  _WORD v13[8]; // [rsp+20h] [rbp-59h] BYREF
  __int16 v14; // [rsp+30h] [rbp-49h] BYREF
  __int64 v15; // [rsp+38h] [rbp-41h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v17[72]; // [rsp+58h] [rbp-21h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  if ( !*((_BYTE *)this + 25) )
  {
    v6 = *((_QWORD *)this + 17);
    if ( v6 )
    {
      v7 = 4 * v6;
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
      v7 = 4LL;
    }
    if ( *(_DWORD *)((char *)this + v7 + 32) != 1 && *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147023267;
    v13[0] = 0;
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, v13, 2uLL);
    v4 = v13[0];
    v5 = v13[0];
  }
  result = tip::vector_nothrow<tip::test_flag>::clear(a2);
  if ( v5 )
  {
    do
    {
      --v4;
      v14 = 0;
      v15 = 0LL;
      memset(&pvar, 0, sizeof(pvar));
      memset_0(v17, 0, 0x40uLL);
      tson::input_archive::startNode(this);
      tson::load_nothrow(this, (struct tson::input_archive *)&v14, v9);
      tson::input_archive::finishNode(this);
      v10 = a2[1];
      if ( a2[2] < v10 )
      {
        v12 = 1;
      }
      else
      {
        if ( v10 )
          v11 = 2 * v10;
        else
          v11 = 10LL;
        v12 = tip::vector_nothrow<tip::test_flag>::reserve(a2, v11);
      }
      if ( v12 )
        tip::test_flag::test_flag(*a2 + 104LL * a2[2]++, &v14);
      result = PropVariantClear(&pvar);
    }
    while ( v4 );
  }
  return result;
}
