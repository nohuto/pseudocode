/*
 * XREFs of ?_EnsureWorkArea@CSprocketsAdorner@@IAEJHPAUHDC__@@@Z @ 0x698CD03A
 * Callers:
 *     ?Draw@CSprocketsAdorner@@UAGJPAUHDC__@@@Z @ 0x698CCE80 (-Draw@CSprocketsAdorner@@UAGJPAUHDC__@@@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 */

int __thiscall CSprocketsAdorner::_EnsureWorkArea(CSprocketsAdorner *this, int a2, HDC hdc)
{
  int v4; // ebx
  HGDIOBJ *v5; // eax
  void **v7; // [esp+0h] [ebp-14h]
  HBITMAP *v8; // [esp+4h] [ebp-10h]

  v4 = -2147024882;
  if ( !*((_DWORD *)this + 25) )
    *((_DWORD *)this + 25) = CreateCompatibleDC(hdc);
  if ( !*((_DWORD *)this + 26) )
    *((_DWORD *)this + 26) = CreateCompatibleDC(hdc);
  if ( *((_DWORD *)this + 25) && *((_DWORD *)this + 26) )
  {
    v4 = 0;
    v5 = (HGDIOBJ *)((char *)this + 92);
    if ( *((_DWORD *)this + 23) )
    {
      if ( a2 <= *((_DWORD *)this + 24) )
        return v4;
      if ( *v5 )
      {
        DeleteObject(*v5);
        v5 = (HGDIOBJ *)((char *)this + 92);
        *((_DWORD *)this + 23) = 0;
        *((_DWORD *)this + 24) = 0;
      }
    }
    v4 = Create32BitHBITMAP(0, (const struct tagSIZE *)v5, v7, v8);
    if ( v4 >= 0 )
      *((_DWORD *)this + 24) = a2;
  }
  return v4;
}
