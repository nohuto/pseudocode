/*
 * XREFs of sub_1804CDA40 @ 0x1804CDA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     sub_1800F7A64 @ 0x1800F7A64 (sub_1800F7A64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B6E0 @ 0x18029B6E0 (sub_18029B6E0.c)
 *     sub_18038C738 @ 0x18038C738 (sub_18038C738.c)
 *     sub_1804CC580 @ 0x1804CC580 (sub_1804CC580.c)
 *     sub_1804CCA84 @ 0x1804CCA84 (sub_1804CCA84.c)
 *     sub_1804CCF30 @ 0x1804CCF30 (sub_1804CCF30.c)
 */

__int64 __fastcall sub_1804CDA40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        _DWORD *a5,
        LPITEMIDLIST *a6,
        unsigned int *a7)
{
  int v10; // ebx
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // edi
  HLOCAL v15; // r12
  int v16; // r9d
  LPVOID v17; // r15
  ITEMIDLIST *v18; // rdi
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+60h] [rbp-21h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-11h] BYREF

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  v10 = -2147467263;
  if ( (int)sub_1800B8D60(a3, (__int64)L"ParseOriginalItem", (__int64)&riid, &punk) < 0 )
  {
    v23 = 0LL;
    sub_1800B8D60(a3, (__int64)L"UsersFilesDescription", (__int64)&stru_18062A548, &v23);
    if ( v23 || (unsigned int)sub_18038C738(a3) == 4096 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a4[v13] );
      v14 = v13 + 1;
      v10 = sub_180055704(1LL, v12, 0, (unsigned int)(v13 + 1), 1LL, (__int64 *)&hMem);
      if ( v10 >= 0 )
      {
        v15 = hMem;
        pv = a4;
        v10 = sub_1800F7A64((__int64 *)&pv, hMem, v14, 0);
        if ( v10 >= 0 )
        {
          if ( (unsigned int)sub_18029B6E0(a3, (__int64)L"GHOSTED:1") )
            v16 = 1;
          else
            v16 = (unsigned int)sub_18029B6E0(a3, (__int64)L"GHOSTED:0") ? 2 : (unsigned int)sub_18038C738(a3) == 4096;
          v10 = sub_1804CCA84(a1 - 24, (int)v15, v23, v16, &ppidl);
          if ( v10 >= 0 )
          {
            v17 = pv;
            if ( pv )
            {
              v18 = ppidl;
              v10 = sub_1804CC580(a1, (char *)ppidl, 0LL, (__int64)&stru_18061F0F8, &hMem);
              if ( v10 >= 0 )
              {
                v10 = (*(__int64 (__fastcall **)(HLOCAL, __int64, __int64, LPVOID, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)hMem + 24LL))(
                        hMem,
                        a2,
                        a3,
                        v17,
                        0LL,
                        &pv,
                        a7);
                if ( v10 >= 0 )
                {
                  v10 = sub_18008A634(v18, (const ITEMIDLIST *)pv, a6);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
              }
            }
            else
            {
              if ( a7 )
                sub_1804CCF30(a1, 1u, &ppidl, a7);
              v18 = 0LL;
              *a6 = ppidl;
            }
            CoTaskMemFree(v18);
          }
        }
        LocalFree(v15);
      }
    }
    sub_180034C40(&v23);
  }
  else
  {
    v10 = SHGetIDListFromObject(punk, &ppidl);
    if ( v10 >= 0 )
    {
      v11 = sub_180092F10(*(unsigned __int16 **)(a1 + 72), &ppidl->mkid.cb, 0);
      if ( v11 && *v11 )
        v10 = sub_1800358A8((char *)v11, a6);
      else
        v10 = -2147467259;
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v10;
}
