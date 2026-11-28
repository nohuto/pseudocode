/*
 * XREFs of _DragQueryPoint@8 @ 0x69A1B9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DragQueryPoint(HDROP hDrop, POINT *ppt)
{
  BOOL v2; // edi
  __int16 *v3; // eax
  __int16 *v4; // ecx
  BOOL v5; // eax
  bool v6; // zf

  v2 = 0;
  if ( ppt )
  {
    v3 = (__int16 *)GlobalLock(hDrop);
    v4 = v3;
    if ( v3 )
    {
      if ( *v3 == 8 )
      {
        ppt->x = v3[1];
        ppt->y = v3[2];
        v5 = 0;
        v6 = v4[3] == 0;
      }
      else
      {
        *ppt = *(POINT *)(v3 + 2);
        v5 = 0;
        v6 = *((_DWORD *)v4 + 3) == 0;
      }
      LOBYTE(v5) = v6;
      v2 = v5;
      GlobalUnlock(hDrop);
    }
  }
  return v2;
}
