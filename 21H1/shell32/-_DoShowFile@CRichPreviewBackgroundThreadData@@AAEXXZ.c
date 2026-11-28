/*
 * XREFs of ?_DoShowFile@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C64937
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::_DoShowFile(CRichPreviewBackgroundThreadData *this)
{
  int v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, tagRECT *); // ecx
  void (__thiscall *v6)(_DWORD, void *, DWORD); // esi
  DWORD SysColor; // eax
  void (__thiscall *v8)(_DWORD, void *, DWORD); // esi
  DWORD v9; // eax
  __int128 v10; // [esp-8h] [ebp-228h]
  void *v11; // [esp+Ch] [ebp-214h] BYREF
  _DWORD pvParam[102]; // [esp+10h] [ebp-210h] BYREF
  unsigned int v13[25]; // [esp+1A8h] [ebp-78h] BYREF
  tagRECT Rect; // [esp+20Ch] [ebp-14h] BYREF

  v2 = -2147467259;
  if ( *((_DWORD *)this + 17) && *((_DWORD *)this + 9) )
  {
    if ( ResetEvent(*((HANDLE *)this + 20)) )
    {
      if ( *((_DWORD *)this + 6) )
      {
        memset(&Rect, 0, sizeof(Rect));
        GetClientRect(*((HWND *)this + 6), &Rect);
        v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, tagRECT *))(**((_DWORD **)this + 17) + 12);
        v2 = v5(v5, *((_DWORD *)this + 17), *((_DWORD *)this + 6), &Rect);
        if ( v2 >= 0 )
        {
          if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 17))(
                 ***((_DWORD ***)this + 17),
                 *((_DWORD *)this + 17),
                 &_GUID_196bf9a5_b346_4ef0_aa1e_5dcdb76768b1,
                 &v11) >= 0 )
          {
            v6 = *(void (__thiscall **)(_DWORD, void *, DWORD))(*(_DWORD *)v11 + 12);
            SysColor = GetSysColor(5);
            v6(v6, v11, SysColor);
            v8 = *(void (__thiscall **)(_DWORD, void *, DWORD))(*(_DWORD *)v11 + 20);
            v9 = GetSysColor(8);
            v8(v8, v11, v9);
            DWORD1(v10) = 500;
            memset(&pvParam[1], 0, *(size_t *)((char *)&v10 + 4));
            pvParam[0] = 504;
            if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
              (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 16))(
                *(_DWORD *)(*(_DWORD *)v11 + 16),
                v11,
                v13);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
          }
          v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 20))(
                 *(_DWORD *)(**((_DWORD **)this + 17) + 20),
                 *((_DWORD *)this + 17));
        }
      }
      if ( !SetEvent(*((HANDLE *)this + 20)) )
        GetLastError();
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v4 = LastError < 0;
      }
      if ( v4 )
        v2 = LastError;
    }
  }
  DWORD1(v10) = v2;
  LODWORD(v10) = *((_DWORD *)this + 16);
  PostMessageW(*((HWND *)this + 3), 0x415u, v10, *((LPARAM *)&v10 + 1));
}
