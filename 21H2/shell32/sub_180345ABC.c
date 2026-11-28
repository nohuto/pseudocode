/*
 * XREFs of sub_180345ABC @ 0x180345ABC
 * Callers:
 *     sub_180341F60 @ 0x180341F60 (sub_180341F60.c)
 *     sub_180342630 @ 0x180342630 (sub_180342630.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180253A3C @ 0x180253A3C (sub_180253A3C.c)
 *     sub_180344B10 @ 0x180344B10 (sub_180344B10.c)
 *     sub_18053161C @ 0x18053161C (sub_18053161C.c)
 */

__int64 __fastcall sub_180345ABC(__int64 a1, __int64 a2, IUnknown *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  int v10; // esi
  __int64 v11; // r8
  _QWORD *v12; // r10
  LPVOID *v13; // rdi
  IStream **v15; // rdi
  __int64 v16; // rdx
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  v10 = sub_1800484CC(a1, 64, 0x28uLL, &pData);
  if ( v10 >= 0 )
  {
    v12 = pData;
    *((_QWORD *)pData + 1) = a2;
    v12[4] = a4;
    *v12 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
    v13 = (LPVOID *)pData;
    if ( a5 )
    {
      if ( (*(_DWORD *)(a5 + 4) & 0x100000) == 0 )
        goto LABEL_4;
    }
    else
    {
      if ( !a3 )
      {
LABEL_6:
        sub_180344B10(v13, v9, v11);
        return 0;
      }
      if ( !(unsigned int)sub_18053161C(a3) )
      {
LABEL_4:
        if ( a3 )
        {
          v13[2] = a3;
          ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
        }
        goto LABEL_6;
      }
    }
    v15 = (IStream **)pData;
    if ( a3 )
      CoMarshalInterThreadInterfaceInStream(&stru_1806257E0, a3, (LPSTREAM *)pData + 3);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)sub_180344B10, v15, 8u, 0LL) )
    {
      sub_180253A3C(v15 + 3);
      sub_180054370((volatile signed __int32 *)*v15, v16);
      LocalFree(v15);
      return (unsigned int)v10;
    }
    return 0;
  }
  return (unsigned int)v10;
}
