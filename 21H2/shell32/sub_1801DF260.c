/*
 * XREFs of sub_1801DF260 @ 0x1801DF260
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

void __noreturn sub_1801DF260()
{
  __int64 *v0; // rbp
  int v1; // eax
  __int64 *v2; // rdx
  __int64 v3; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v4; // [rsp+20h] [rbp-68h] BYREF
  const winrt::hresult_error *v5; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v6; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v7; // [rsp+38h] [rbp-50h] BYREF
  const std::out_of_range *v8; // [rsp+40h] [rbp-48h] BYREF
  const std::invalid_argument *v9; // [rsp+48h] [rbp-40h] BYREF
  const wil::ResultException *v10; // [rsp+50h] [rbp-38h] BYREF
  const std::bad_alloc *v11; // [rsp+58h] [rbp-30h] BYREF
  const std::out_of_range *v12; // [rsp+60h] [rbp-28h] BYREF
  const std::invalid_argument *v13; // [rsp+68h] [rbp-20h] BYREF
  const std::exception *v14; // [rsp+70h] [rbp-18h] BYREF
  _WORD *v15; // [rsp+90h] [rbp+8h]
  char *v16; // [rsp+90h] [rbp+8h]
  char *v17; // [rsp+90h] [rbp+8h]
  char *v18; // [rsp+90h] [rbp+8h]
  char *v19; // [rsp+90h] [rbp+8h]
  _WORD *v20; // [rsp+90h] [rbp+8h]
  char *v21; // [rsp+90h] [rbp+8h]
  char *v22; // [rsp+90h] [rbp+8h]
  char *v23; // [rsp+90h] [rbp+8h]
  char *v24; // [rsp+90h] [rbp+8h]
  char *v25; // [rsp+90h] [rbp+8h]
  __int64 v26; // [rsp+98h] [rbp+10h]
  __int64 v27; // [rsp+98h] [rbp+10h]
  __int64 v28; // [rsp+98h] [rbp+10h]
  __int64 v29; // [rsp+98h] [rbp+10h]
  __int64 v30; // [rsp+98h] [rbp+10h]
  __int64 v31; // [rsp+98h] [rbp+10h]
  __int64 v32; // [rsp+98h] [rbp+10h]
  __int64 v33; // [rsp+98h] [rbp+10h]
  __int64 v34; // [rsp+98h] [rbp+10h]
  __int64 v35; // [rsp+98h] [rbp+10h]
  __int64 v36; // [rsp+98h] [rbp+10h]
  _BYTE *v37; // [rsp+A0h] [rbp+18h]
  _BYTE *v38; // [rsp+A0h] [rbp+18h]
  int v39; // [rsp+A8h] [rbp+20h] BYREF

  if ( qword_180705DB0 )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v6 )
    {
      *v37 = 1;
      sub_1801DE700((__int64)v6, v15, v26);
      return;
    }
    catch ( const winrt::hresult_error *v4 )
    {
      sub_1801DE698((__int64)v4, v16, v27);
      sub_1801E0910(v4, &v39);
      return;
    }
    catch ( const std::bad_alloc *v7 )
    {
      sub_1801DE72C((__int64)v7, v17, v28);
      return;
    }
    catch ( const std::out_of_range *v8 )
    {
      sub_1801DE72C((__int64)v8, v18, v29);
      return;
    }
    catch ( const std::invalid_argument *v9 )
    {
      sub_1801DE72C((__int64)v9, v19, v30);
      return;
    }
    catch ( ... )
    {
      v2 = &v3;
      v0 = v2;
      v1 = sub_1801DE9CC(v2[18]);
      *((_DWORD *)v0 + 42) = v1;
      if ( v1 < 0 )
        return;
      return;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v10 )
  {
    *v38 = 1;
    sub_1801DE700((__int64)v10, v20, v31);
    return;
  }
  catch ( const winrt::hresult_error *v5 )
  {
    sub_1801DE698((__int64)v5, v21, v32);
    sub_1801E0910(v5, &v39);
    return;
  }
  catch ( const std::bad_alloc *v11 )
  {
    sub_1801DE72C((__int64)v11, v22, v33);
    return;
  }
  catch ( const std::out_of_range *v12 )
  {
    sub_1801DE72C((__int64)v12, v23, v34);
    return;
  }
  catch ( const std::invalid_argument *v13 )
  {
    sub_1801DE72C((__int64)v13, v24, v35);
    return;
  }
  catch ( const std::exception *v14 )
  {
    sub_1801DE72C((__int64)v14, v25, v36);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
