/*
 * XREFs of sub_180348A90 @ 0x180348A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18034A1CC @ 0x18034A1CC (sub_18034A1CC.c)
 *     sub_18034A344 @ 0x18034A344 (sub_18034A344.c)
 *     sub_18034A860 @ 0x18034A860 (sub_18034A860.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180348A90(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, LPWSTR *ppwsz)
{
  HRESULT v9; // ebx
  __int64 v10; // rbp
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF

  *ppwsz = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( *(_BYTE *)(a1 + 88) )
    {
      v9 = SHStrDupW(*(LPCWSTR *)(a1 + 32), ppwsz);
    }
    else
    {
      v14 = 0LL;
      sub_18001757C(&v14);
      sub_1800B8D60(a4, (__int64)L"OperationProgressSink", (__int64)&unk_180634400, &v14);
      if ( (a3 & 8) == 0 || *(_BYTE *)(a1 + 90) )
      {
        v10 = a1 - 8;
        v11 = sub_18034A1CC(a1 - 8, a2, a3, v14);
      }
      else
      {
        v10 = a1 - 8;
        v11 = sub_18034A344(a1 - 8, a3, a4, v14);
      }
      v9 = v11;
      if ( v11 >= 0 )
      {
        LOBYTE(v12) = a3 & 1;
        v9 = sub_18034A860(v10, v12);
        *(_BYTE *)(a1 + 89) = v9 >= 0;
      }
      sub_18001757C(&v14);
    }
    if ( *(_BYTE *)(a1 + 89) )
      return (unsigned int)SHStrDupW((LPCWSTR)(a1 + 92), ppwsz);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v9;
}
