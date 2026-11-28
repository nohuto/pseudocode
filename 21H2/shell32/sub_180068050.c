/*
 * XREFs of sub_180068050 @ 0x180068050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

HRESULT __fastcall sub_180068050(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rsi
  HRESULT result; // eax
  __int64 v8; // rax
  __int64 v9; // rax

  *(_QWORD *)(a1 + 96) = a2;
  v4 = a1 - 8;
  *(_DWORD *)(a1 + 104) = a3;
  result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)(a1 - 8), (LPUNKNOWN *)(a1 + 56));
  if ( result >= 0 )
  {
    v8 = sub_1800C51B0(16LL);
    *(_QWORD *)(a1 + 152) = v8;
    if ( v8 && (v9 = SHCORE_188(sub_18007E8E0, -3LL, 0LL, 0LL, 0LL, v4), (*(_QWORD *)(a1 + 64) = v9) != 0LL) )
    {
      result = 0;
      *(_QWORD *)(a1 + 128) = a4;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
