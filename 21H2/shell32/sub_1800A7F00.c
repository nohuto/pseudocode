/*
 * XREFs of sub_1800A7F00 @ 0x1800A7F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021D1D0 @ 0x18021D1D0 (sub_18021D1D0.c)
 *     sub_18021E800 @ 0x18021E800 (sub_18021E800.c)
 */

__int64 __fastcall sub_1800A7F00(_QWORD *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v6; // r10
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // rcx
  __int64 (__fastcall **v11)(_QWORD, __int64, _QWORD *); // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, __int64, _QWORD *); // r10
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx

  *a4 = 0LL;
  v4 = a3;
  v6 = *a2 - 0x11D2477ADE5BF786LL;
  result = 2147500037LL;
  if ( *a2 == 0x11D2477ADE5BF786LL )
    v6 = a2[1] + 0x2FE726B03FFF627DLL;
  if ( !v6 )
    return sub_18021D1D0(a1 - 12, a3, a4);
  v8 = *a2 - 0x11D2411B4657278BLL;
  if ( *a2 == 0x11D2411B4657278BLL )
    v8 = a2[1] + 0x2FE726B03FFF657DLL;
  if ( !v8 )
    return sub_18021D1D0(a1 - 12, a3, a4);
  v9 = *a2 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *a2 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v9 = a2[1] - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( !v9 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))a1[93];
    goto LABEL_11;
  }
  v12 = *a2 - 0x45C9ED607FCBEB25LL;
  if ( *a2 == 0x45C9ED607FCBEB25LL )
    v12 = a2[1] + 0x223B6C7B4BA8A161LL;
  if ( !v12 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))a1[108];
    goto LABEL_12;
  }
  v13 = *a2 - 0x49359AE9DF44CD5DLL;
  if ( *a2 == 0x49359AE9DF44CD5DLL )
    v13 = a2[1] - 0x416D24D2ADE80A98LL;
  if ( !v13 )
    goto LABEL_39;
  v14 = *a2 - 0x4598742241803C15LL;
  if ( *a2 == 0x4598742241803C15LL )
    v14 = a2[1] - 0x204AAE871D2AF29FLL;
  if ( !v14 )
    goto LABEL_39;
  v15 = *a2 - 0x4A2B683DC3D55399LL;
  if ( *a2 == 0x4A2B683DC3D55399LL )
    v15 = a2[1] - 0x1128684ABD97A1A3LL;
  if ( !v15 )
  {
LABEL_39:
    v20 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))a1[142];
    return sub_1800879A4(v20, (__int64)a2, a3, a4);
  }
  v16 = *a2 - 0x451F66C90317AF66LL;
  if ( *a2 == 0x451F66C90317AF66LL )
    v16 = a2[1] - 0x4A2FDFFAA5CF03B0LL;
  if ( !v16 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))a1[142];
LABEL_11:
    if ( !v10 )
      return result;
    goto LABEL_12;
  }
  v17 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))a1[140];
  if ( v17 )
  {
    v18 = *a2 - 0x4F67C80EF1E91065LL;
    if ( *a2 == 0x4F67C80EF1E91065LL )
      v18 = a2[1] + 0x32F4FA12A396F444LL;
    if ( !v18 )
    {
      a3 = v4;
      v20 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))a1[140];
      return sub_1800879A4(v20, (__int64)a2, a3, a4);
    }
  }
  v19 = *a2 - 0x452CC5DF5BD7A097LL;
  if ( *a2 == 0x452CC5DF5BD7A097LL )
    v19 = a2[1] - 0x515E4D1F353F59A2LL;
  if ( v19 )
  {
    v21 = *a2 - 0x45909AE794987089LL;
    if ( *a2 == 0x45909AE794987089LL )
      v21 = a2[1] - 0x47C7A51D05DC5788LL;
    if ( !v21 )
      return sub_18021E800(a1 - 12, v4, a4);
    v22 = *a2 - 0x49176038A642FD15LL;
    if ( *a2 == 0x49176038A642FD15LL )
      v22 = a2[1] + 0x77D808BC97CDF5BLL;
    if ( v22 )
      return result;
    v10 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))a1[151];
LABEL_12:
    v11 = *v10;
    return (*v11)(v10, v4, a4);
  }
  if ( v17 )
  {
    v11 = *v17;
    v10 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))a1[140];
    return (*v11)(v10, v4, a4);
  }
  return result;
}
