/*
 * XREFs of sub_180573840 @ 0x180573840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DCAC @ 0x18004DCAC (sub_18004DCAC.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_18056CD2C @ 0x18056CD2C (sub_18056CD2C.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056EAF8 @ 0x18056EAF8 (sub_18056EAF8.c)
 *     sub_180571160 @ 0x180571160 (sub_180571160.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180573840(__int64 a1, unsigned int a2, const GUID *a3, const IID *a4, void **a5)
{
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  HRESULT v11; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rax
  void *v14; // rdx
  int v15; // eax
  int v16; // r13d
  _DWORD *v17; // rax
  _DWORD *v18; // rcx
  __int64 v19; // rdi
  void **v20; // rax
  void *v21; // rdx
  __int64 v22; // rcx
  const ITEMIDLIST **v23; // rax
  const ITEMIDLIST *v24; // rbx
  HKEY v25; // r13
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  __int64 v30; // r9
  HKEY v31; // r9
  LPITEMIDLIST v32; // r13
  void *v33; // r10
  __int64 v34; // rax
  int v36; // [rsp+30h] [rbp-41h]
  int v37; // [rsp+34h] [rbp-3Dh]
  LPITEMIDLIST pv; // [rsp+40h] [rbp-31h]
  ITEMIDLIST *Src; // [rsp+48h] [rbp-29h]
  __int64 v41; // [rsp+50h] [rbp-21h] BYREF
  __int64 v42; // [rsp+58h] [rbp-19h] BYREF
  __int16 v43; // [rsp+60h] [rbp-11h] BYREF
  __int64 v44; // [rsp+68h] [rbp-9h]

  v8 = a1 - 376;
  v9 = sub_18056355C(a1 - 376, a2, 0LL);
  v10 = v9;
  v11 = -2147023728;
  *a5 = 0LL;
  if ( v9 )
  {
    if ( (*(_BYTE *)(v9 + 12) & 8) != 0 )
    {
      v11 = sub_18056EAF8(v9, a3, a4, a5);
      if ( v11 < 0 )
      {
        v12 = *(_QWORD *)&a4->Data1 - 0x11D1E138EE1F7637LL;
        if ( *(_QWORD *)&a4->Data1 == 0x11D1E138EE1F7637LL )
          v12 = *(_QWORD *)a4->Data4 + 0x2FE726B03FFF867DLL;
        if ( !v12 )
        {
          v13 = *(_QWORD **)(v10 + 24);
          v14 = v13 ? (void *)*v13 : 0LL;
          v15 = sub_18056DF04(v8, v14, 8u, (__int64)a4, (__int64)a5);
          v11 = v15;
          if ( v15 >= 0 )
          {
            v16 = 1;
            v36 = 1;
            if ( v15 )
            {
              v11 = -2147467259;
              v17 = sub_1800B8AC0(0x160uLL);
              v18 = v17 ? sub_18004DCAC(v17) : 0LL;
              v19 = (unsigned __int64)(v18 + 28) & -(__int64)(v18 != 0LL);
              if ( v19 )
              {
                v20 = *(void ***)(v10 + 24);
                if ( v20 )
                  v21 = *v20;
                else
                  v21 = 0LL;
                if ( (unsigned int)sub_18056DF04(a1 - 376, v21, 8u, (__int64)&unk_180625A40, (__int64)&v41) == 1 )
                {
                  v22 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 288LL);
                  v41 = v22;
                  if ( v22 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
                }
                v23 = *(const ITEMIDLIST ***)(v10 + 24);
                if ( v23 )
                  v24 = *v23;
                else
                  v24 = 0LL;
                Src = (ITEMIDLIST *)v24;
                v25 = sub_180571160(a1 - 376, (__int64)v24);
                v37 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 304LL) & 0x40000003 | 0x10000000;
                pv = ILCombine(*(LPCITEMIDLIST *)(a1 - 168), v24);
                v42 = 0LL;
                v11 = (*(__int64 (__fastcall **)(_QWORD, const ITEMIDLIST *, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 - 160) + 40LL))(
                        *(_QWORD *)(a1 - 160),
                        v24,
                        0LL,
                        &stru_18061F0F8,
                        &v42);
                if ( (unsigned int)sub_18008A1F8(*(IShellFolder **)(a1 - 160), Src, v26, 536936448) == 536936448 )
                {
                  if ( v25 )
                  {
                    RegCloseKey(v25);
                    v25 = 0LL;
                  }
                  v27 = 0LL;
                  v41 = 0LL;
                  v28 = v37 & 0xBFFFFFFF;
                  v36 = 0;
                }
                else
                {
                  v27 = v41;
                  v28 = v37;
                }
                v29 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 244LL);
                v30 = a2;
                if ( v29 != -1 )
                  v30 = v29;
                (*(void (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int))(*(_QWORD *)v19 + 24LL))(
                  v19,
                  v27,
                  0xFFFFFFFFLL,
                  v30,
                  v28);
                if ( v42 )
                {
                  v31 = v25;
                  v32 = pv;
                  v11 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST, HKEY, int))(*(_QWORD *)v19 + 40LL))(
                          v19,
                          v42,
                          pv,
                          v31,
                          *(_DWORD *)(a1 + 48) & 0x100018);
                  if ( v11 >= 0 )
                    v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))v19)(v19, a4, a5);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                }
                else
                {
                  v32 = pv;
                }
                CoTaskMemFree(v32);
                sub_18056CD2C(a1, v19);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                if ( v41 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                v16 = v36;
              }
            }
            v33 = *a5;
            if ( *a5 )
            {
              if ( v16 )
              {
                IUnknown_Set((IUnknown **)(v10 + 32), (IUnknown *)*a5);
                v33 = *a5;
              }
              v43 = 13;
              v44 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL);
              IUnknown_Exec(v33, &stru_18061A678, 17LL, 0LL, &v43, 0LL);
              v34 = *(_QWORD *)(a1 + 40);
              if ( *(_QWORD *)(v34 + 272) )
              {
                v43 = 0x4000;
                v44 = *(_QWORD *)(v34 + 272);
                IUnknown_Exec(*a5, &stru_18061A678, 18LL, 0LL, &v43, 0LL);
              }
            }
          }
        }
      }
    }
    sub_180561620(v10);
  }
  return (unsigned int)v11;
}
