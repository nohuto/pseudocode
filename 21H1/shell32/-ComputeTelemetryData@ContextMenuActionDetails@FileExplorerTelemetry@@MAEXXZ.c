/*
 * XREFs of ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MAEXXZ @ 0x69A3CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 */

void __usercall FileExplorerTelemetry::ContextMenuActionDetails::ComputeTelemetryData(
        FileExplorerTelemetry::ContextMenuActionDetails *this@<ecx>,
        int a2@<ebx>,
        unsigned __int16 *a3@<edi>)
{
  char *v4; // ebx
  __int16 v5; // cx
  int v6; // edi
  wchar_t *v7; // eax
  WCHAR *v8; // edx
  _WORD *v9; // ecx
  __int16 v10; // ax

  if ( *((_DWORD *)this + 46) )
  {
    if ( GetMenuDefaultItem(*((HMENU *)this + 45), 0, 0) == *((_DWORD *)this + 46) )
      *((_DWORD *)this + 1) |= 2u;
    v4 = (char *)this + 8;
    v5 = *((_WORD *)this + 4);
    v6 = 80;
    if ( !v5 )
    {
      v7 = (wchar_t *)*((_DWORD *)this + 47);
      v5 = 0;
      if ( v7 )
      {
        v8 = (WCHAR *)*((_DWORD *)this + 48);
        if ( v8 != (WCHAR *)-1 )
        {
          ContextMenu_GetCommandStringVerb(v8, v7, (PWSTR)this + 4, 0x50u, a3, a2);
          v5 = *(_WORD *)v4;
        }
      }
    }
    if ( v5 )
    {
      *((_DWORD *)this + 1) |= 4u;
    }
    else if ( GetMenuStringW(*((HMENU *)this + 45), *((_DWORD *)this + 46), (LPWSTR)this + 4, 80, 0) )
    {
      v9 = (_WORD *)((char *)this + 8);
      do
      {
        if ( v6 == -2147483566 )
          break;
        v10 = *(_WORD *)((char *)v9 + (char *)L"non-verb context menu item" - v4);
        if ( !v10 )
          break;
        *v9++ = v10;
        --v6;
      }
      while ( v6 );
      if ( !v6 )
        --v9;
      *v9 = 0;
      if ( !v6 )
        *(_WORD *)v4 = 0;
      *((_DWORD *)this + 1) |= 8u;
    }
  }
  else
  {
    *((_DWORD *)this + 1) |= 1u;
  }
}
