/*
 * XREFs of sub_1802D4980 @ 0x1802D4980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180253A3C @ 0x180253A3C (sub_180253A3C.c)
 *     sub_1802D7684 @ 0x1802D7684 (sub_1802D7684.c)
 *     sub_18047BFB8 @ 0x18047BFB8 (sub_18047BFB8.c)
 */

__int64 __fastcall sub_1802D4980(__int64 a1, IUnknown *a2, __int64 a3, int a4, _DWORD *a5)
{
  unsigned int v8; // ebx
  LPSTREAM ppStm; // [rsp+50h] [rbp-38h] BYREF

  if ( (unsigned int)sub_1802D7684(a2, 0LL) && (*(_BYTE *)(a1 + 68) & 4) != 0 )
  {
    *a5 = 4;
    v8 = sub_18047BFB8(a1, 4, (_DWORD)a2, a4, (__int64)a5);
    if ( v8 == 1 && !CoMarshalInterThreadInterfaceInStream(&stru_1806257E0, a2, &ppStm) )
    {
      if ( SHCreateThread(sub_1802D5BA0, ppStm, 8u, 0LL) )
      {
        v8 = 0;
      }
      else
      {
        sub_180253A3C(&ppStm);
        v8 = -2147024882;
      }
    }
  }
  else
  {
    v8 = -2147467259;
  }
  sub_180034C40((__int64 *)(a1 + 56));
  return v8;
}
