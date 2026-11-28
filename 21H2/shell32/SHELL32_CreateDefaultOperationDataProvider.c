/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider @ 0x1802CBFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803237E4 @ 0x1803237E4 (sub_1803237E4.c)
 *     sub_18032A5B0 @ 0x18032A5B0 (sub_18032A5B0.c)
 *     sub_18032BE80 @ 0x18032BE80 (sub_18032BE80.c)
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(IID *riid, void **ppv)
{
  LPVOID v4; // rax
  IUnknown *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_180114470(0x98uLL);
  if ( v4 )
    v5 = (IUnknown *)sub_1803237E4(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = sub_18032A5B0(v5, riid, ppv);
    sub_18032BE80(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
