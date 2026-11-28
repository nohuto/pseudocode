/*
 * XREFs of sub_1803C3000 @ 0x1803C3000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BAD40 @ 0x1802BAD40 (sub_1802BAD40.c)
 */

__int64 __fastcall sub_1803C3000(LPUNKNOWN punkOuter, void *Src)
{
  LPUNKNOWN v2; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  signed int FreeThreadedMarshaler; // ebx
  struct IUnknownVtbl *v7; // rax

  v2 = punkOuter + 6;
  lpVtbl = punkOuter[6].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 3))(lpVtbl);
    FreeThreadedMarshaler = !sub_180059218((volatile __int64 *)&punkOuter[5], Src) ? 0x8007000E : 0;
    (*((void (__fastcall **)(struct IUnknownVtbl *))v2->lpVtbl->QueryInterface + 4))(v2->lpVtbl);
  }
  else
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[4]);
    if ( FreeThreadedMarshaler >= 0 )
    {
      v7 = (struct IUnknownVtbl *)sub_1800C51B0(72, 256);
      punkOuter[7].lpVtbl = v7;
      if ( v7 )
      {
        FreeThreadedMarshaler = sub_1802BAD40(v2);
        if ( FreeThreadedMarshaler >= 0 )
          return (unsigned int)sub_1800358A8((char *)Src, &punkOuter[5].lpVtbl);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
