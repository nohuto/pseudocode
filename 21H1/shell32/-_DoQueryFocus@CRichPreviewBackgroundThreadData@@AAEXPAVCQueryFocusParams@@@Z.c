/*
 * XREFs of ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AAEXPAVCQueryFocusParams@@@Z @ 0x69C64853
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::_DoQueryFocus(HANDLE *this, struct CQueryFocusParams *a2)
{
  signed int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  int (__thiscall *v6)(_DWORD, HANDLE, char *); // ecx

  if ( a2 )
  {
    v3 = 0;
    if ( this[17] )
    {
      if ( !ResetEvent(this[20]) )
      {
        LastError = GetLastError();
        v3 = LastError;
        v5 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v5 = 1;
        }
        if ( !v5 )
          v3 = -2147467259;
      }
      *((_DWORD *)a2 + 2) = v3;
      if ( v3 >= 0 )
      {
        v6 = *(int (__thiscall **)(_DWORD, HANDLE, char *))(*(_DWORD *)this[17] + 32);
        *((_DWORD *)a2 + 2) = v6(v6, this[17], (char *)a2 + 4);
        if ( !SetEvent(this[20]) )
          GetLastError();
      }
    }
    else
    {
      *((_DWORD *)a2 + 2) = -2147418113;
    }
    if ( *((_DWORD *)a2 + 3) )
      SetEvent(*((HANDLE *)a2 + 3));
  }
}
