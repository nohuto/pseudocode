/*
 * XREFs of ?Next@CControlPanelEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69B83B20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CControlPanelEnumHandlers::Next(CControlPanelEnumHandlers *this, size_t Size, unsigned int *a3)
{
  int v3; // ebx
  _DWORD *v4; // eax
  size_t v6; // [esp-4h] [ebp-10h]

  v3 = -2147467259;
  if ( a3 )
    *a3 = 0;
  LODWORD(v6) = Size;
  memset((void *)HIDWORD(Size), 0, v6);
  if ( (_DWORD)Size && !*((_DWORD *)this + 2) && HIDWORD(Size) )
  {
    *((_DWORD *)this + 2) = 1;
    v4 = operator new(0x10u);
    if ( v4 )
    {
      *v4 = &CControlPanelAssocHandler::`vftable'{for `IAssocHandler'};
      v4[1] = &CControlPanelAssocHandler::`vftable'{for `IObjectWithProgID'};
      v4[2] = &CControlPanelAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
      v4[3] = 1;
    }
    else
    {
      v4 = 0;
    }
    *(_DWORD *)HIDWORD(Size) = v4;
    if ( v4 )
    {
      if ( a3 )
        *a3 = 1;
      return Size != 1;
    }
    else
    {
      return -2147024882;
    }
  }
  return v3;
}
