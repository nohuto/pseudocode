/*
 * XREFs of sub_1802BAD40 @ 0x1802BAD40
 * Callers:
 *     sub_1802BBF90 @ 0x1802BBF90 (sub_1802BBF90.c)
 *     sub_1803C3000 @ 0x1803C3000 (sub_1803C3000.c)
 *     sub_18047F284 @ 0x18047F284 (sub_18047F284.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802BC400 @ 0x1802BC400 (sub_1802BC400.c)
 *     sub_1802BC520 @ 0x1802BC520 (sub_1802BC520.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BAD40(_QWORD *a1)
{
  char *v1; // rax
  char *v2; // rbx
  HRESULT FreeThreadedMarshaler; // edi

  *a1 = 0LL;
  v1 = (char *)sub_180114470(0x48uLL);
  v2 = v1;
  if ( v1 )
  {
    *(_QWORD *)v1 = &off_1805DA710;
    *((_QWORD *)v1 + 1) = off_1805DA738;
    *((_DWORD *)v1 + 4) = 1;
    *((_QWORD *)v1 + 8) = 0LL;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v1 + 24));
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v2, (LPUNKNOWN *)v2 + 8);
    if ( FreeThreadedMarshaler >= 0 )
      FreeThreadedMarshaler = sub_1802BC400(v2);
    sub_1802BC520(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FreeThreadedMarshaler;
}
