/*
 * XREFs of sub_1802771EC @ 0x1802771EC
 * Callers:
 *     sub_180273350 @ 0x180273350 (sub_180273350.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180253A3C @ 0x180253A3C (sub_180253A3C.c)
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 *     sub_18027644C @ 0x18027644C (sub_18027644C.c)
 */

HLOCAL __fastcall sub_1802771EC(__int64 a1)
{
  HLOCAL result; // rax
  IStream **v3; // rbx
  IUnknown *v4; // rdx
  __int16 v5; // ax
  __int16 v6; // ax
  LPSTREAM *ppStm; // [rsp+58h] [rbp+10h] BYREF

  result = (HLOCAL)sub_1800484CC(a1, 64, 0x10uLL, &ppStm);
  if ( (int)result >= 0 )
  {
    v3 = ppStm;
    ppStm[1] = *(LPSTREAM *)(a1 + 72);
    v4 = *(IUnknown **)(a1 + 160);
    if ( v4 && CoMarshalInterThreadInterfaceInStream(&stru_1806257E0, v4, v3) >= 0 )
    {
      v5 = sub_18027644C();
      sub_180273258(*(__int64 **)(a1 + 160), v5, 1);
      *(_DWORD *)(a1 + 196) = 1;
      if ( (unsigned int)SHCORE_162(&UnDecorator::getZName, v3, 0LL, 0LL, 0LL, 0LL, 16) )
        v3 = 0LL;
      if ( v3 )
      {
        v6 = sub_18027644C();
        sub_180273258(*(__int64 **)(a1 + 160), v6, 0);
        *(_DWORD *)(a1 + 196) = 0;
        sub_180253A3C(v3);
      }
    }
    return LocalFree(v3);
  }
  return result;
}
