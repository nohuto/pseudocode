/*
 * XREFs of sub_1802123B0 @ 0x1802123B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205B68 @ 0x180205B68 (sub_180205B68.c)
 */

__int64 __fastcall sub_1802123B0(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = *a2 - *(_QWORD *)&SID_SInPlaceBrowser.Data1;
  if ( *a2 == *(_QWORD *)&SID_SInPlaceBrowser.Data1 )
    v7 = a2[1] - *(_QWORD *)SID_SInPlaceBrowser.Data4;
  if ( !v7 && (*(_BYTE *)(a1 + 112) & 1) != 0 )
    return (unsigned int)-2147467263;
  v8 = *a2 - *(_QWORD *)&CLSID_IFolderView.Data1;
  if ( *a2 == *(_QWORD *)&CLSID_IFolderView.Data1 )
    v8 = a2[1] - *(_QWORD *)CLSID_IFolderView.Data4;
  if ( v8 || (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    v10 = *a2 - 0x43B0BE974FDD8AE5LL;
    if ( *a2 == 0x43B0BE974FDD8AE5LL )
      v10 = a2[1] + 0x7ABCCE5FE99DE75CLL;
    if ( !v10 && (*(_BYTE *)(a1 + 112) & 0x10) != 0 )
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    v11 = *a2 - 0x4A85A931667708D1LL;
    if ( *a2 == 0x4A85A931667708D1LL )
      v11 = a2[1] - 0x5AD87DAA9E609999LL;
    if ( !v11 )
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    v12 = *a2 - 0x4A3392E023710692LL;
    if ( *a2 == 0x4A3392E023710692LL )
      v12 = a2[1] - 0x7DCDA49615A881A7LL;
    if ( !v12 )
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    v13 = *a2 - 0x4C9D5F044B6832A2LL;
    if ( *a2 == 0x4C9D5F044B6832A2LL )
      v13 = a2[1] + 0x18FC2EEA858D6248LL;
    if ( !v13 && *(_DWORD *)(a1 + 116) != -1 )
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    v14 = *a2 - 0x42F1F3682E7D8D8CLL;
    if ( *a2 == 0x42F1F3682E7D8D8CLL )
      v14 = a2[1] - 0x341E3F7C711DD888LL;
    if ( !v14 )
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    v15 = *a2 - 0x47142D68728E9D41LL;
    if ( *a2 == 0x47142D68728E9D41LL )
      v15 = a2[1] + 0x2ADADE8B1C054267LL;
    if ( !v15 )
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    v16 = *a2 - 0x40C8CC458D547FA1LL;
    if ( *a2 == 0x40C8CC458D547FA1LL )
      v16 = a2[1] + 0xCECC0E7732B3E49LL;
    if ( !v16 && (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    v17 = *a2 - 0x40AAF578E1380B20LL;
    if ( *a2 == 0x40AAF578E1380B20LL )
      v17 = a2[1] - 0x36081BD12BA27DBBLL;
    if ( !v17 && *(_BYTE *)(a1 + 164) )
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    v18 = *a2 - 0x4E24A3D90D12C4C8LL;
    if ( *a2 == 0x4E24A3D90D12C4C8LL )
      v18 = a2[1] + 0x3BA9563ADFF13E6CLL;
    if ( v18 || !*(_DWORD *)(a1 + 184) )
    {
      sub_180205B68(a1 - 40, &v20);
      if ( v20 )
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, _QWORD *))(*(_QWORD *)v20 + 24LL))(v20, a2, a3, a4);
      else
        v9 = -2147467263;
      sub_18001757C(&v20);
    }
    else
    {
      return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return v9;
}
