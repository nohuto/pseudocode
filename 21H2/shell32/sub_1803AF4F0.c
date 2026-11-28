/*
 * XREFs of sub_1803AF4F0 @ 0x1803AF4F0
 * Callers:
 *     sub_1803AE350 @ 0x1803AE350 (sub_1803AE350.c)
 *     sub_1803AE750 @ 0x1803AE750 (sub_1803AE750.c)
 * Callees:
 *     sub_18005D2A4 @ 0x18005D2A4 (sub_18005D2A4.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803ADC7C @ 0x1803ADC7C (sub_1803ADC7C.c)
 *     sub_1803AE05C @ 0x1803AE05C (sub_1803AE05C.c)
 *     sub_1803AF2B8 @ 0x1803AF2B8 (sub_1803AF2B8.c)
 *     sub_1803AFA18 @ 0x1803AFA18 (sub_1803AFA18.c)
 */

__int64 __fastcall sub_1803AF4F0(
        __int64 a1,
        _QWORD *a2,
        HMENU a3,
        __int64 a4,
        UINT a5,
        int a6,
        unsigned int a7,
        char a8)
{
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v12; // r15d
  int v13; // r12d
  int v14; // r14d
  int v15; // r14d
  HMENU v16; // r12
  __int64 v18; // rcx
  int (__fastcall **v19)(_QWORD *, const IID *, __int64 *); // rax
  __int64 v20; // rcx
  LPITEMIDLIST ID; // rax
  HMENU v22; // r12
  int v23; // r14d
  __int64 v24; // rcx
  int v25; // r14d
  int v26; // esi
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  HMENU v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v35[40]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v36[528]; // [rsp+D0h] [rbp-30h] BYREF

  v8 = a7;
  v9 = 0;
  v29 = a3;
  v10 = a7 - a6;
  v12 = 0;
  v30 = a4;
  v13 = a8 & 1;
  v31 = a1;
  LODWORD(pidl) = v13;
  if ( (a8 & 1) == 0 )
    v10 = (unsigned int)(v10 + 1);
  v14 = a8 & 0x31;
  LODWORD(v32) = v14;
  if ( v14 == 49 )
  {
    v15 = (int)v10 / 2;
    v10 = (unsigned int)(v10 - (int)v10 / 2);
  }
  else
  {
    if ( (a8 & 0x20) == 0 )
      goto LABEL_15;
    v15 = v10;
    v10 = 0LL;
  }
  LODWORD(pv[0]) = v10;
  if ( v15 > 0 )
  {
    v16 = v29;
    do
    {
      if ( (int)sub_18005D2A4(a1, (__int64)a2, v15, &v28) >= 0 )
      {
        sub_1803ADC7C(v28, v35, 0x28u);
        if ( (int)sub_1803AF2B8(v18, v16, a4, a5, v8, (__int64)v35, 4u) >= 0 )
          ++v12;
      }
      a1 = v31;
      --v15;
      --v8;
    }
    while ( v15 > 0 );
    v10 = LODWORD(pv[0]);
    v13 = (int)pidl;
  }
  v14 = v32;
LABEL_15:
  if ( v13 )
  {
    v19 = (int (__fastcall **)(_QWORD *, const IID *, __int64 *))*a2;
    v35[0] = 0;
    if ( (*v19)(a2, &stru_180621C90, &v32) >= 0 )
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v32 + 112LL))(v32, &pidl) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)v32 + 24LL))(v32, 0LL, v36, 260LL) < 0 )
        {
          if ( pidl )
          {
            ID = ILFindLastID(pidl);
            if ( (int)sub_1803AFA18(ID, pv) >= 0 )
            {
              sub_180092E30(v35, 40LL, (__int64)pv[0]);
              CoTaskMemFree(pv[0]);
            }
            if ( !v35[0] )
              sub_1803AE05C((ITEMIDLIST *)pidl, v35, 0x28u);
          }
        }
        else
        {
          sub_180092E30(v35, 40LL, (__int64)v36);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v22 = v29;
    if ( v35[0] && (int)sub_1803AF2B8(v20, v29, v30, a5, v8, (__int64)v35, 1u) >= 0 )
    {
      ++v12;
      --v8;
    }
  }
  else
  {
    v22 = v29;
  }
  if ( v14 == 49 )
  {
    if ( (int)v10 >= 1 )
    {
      v23 = -1;
      do
      {
        if ( (int)sub_18005D2A4(v31, (__int64)a2, v23, &v28) >= 0 )
        {
          sub_1803ADC7C(v28, v35, 0x28u);
          if ( (int)sub_1803AF2B8(v24, v22, v30, a5, v8, (__int64)v35, 2u) >= 0 )
            ++v12;
        }
        --v23;
        --v8;
        --v10;
      }
      while ( v10 );
    }
  }
  else if ( (_DWORD)v10 )
  {
    v25 = -(int)v10;
    v26 = v8 - v10;
    do
    {
      if ( (int)sub_18005D2A4(v31, (__int64)a2, v25, &v28) >= 0 )
      {
        sub_1803ADC7C(v28, v35, 0x28u);
        if ( (int)sub_1803AF2B8((__int64)v35, v22, v30, a5, v26 + (int)v10, (__int64)v35, 2u) >= 0 )
          ++v12;
      }
      ++v25;
      LODWORD(v10) = v10 - 1;
    }
    while ( (_DWORD)v10 );
  }
  LOBYTE(v9) = v12 <= 0;
  return v9;
}
