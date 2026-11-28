/*
 * XREFs of ?_ThreadProc@CCheckDiskDialog@@AAEKXZ @ 0x69A6C524
 * Callers:
 *     ?s_ThreadProc@CCheckDiskDialog@@CGKPAX@Z @ 0x69A6C790 (-s_ThreadProc@CCheckDiskDialog@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AAEXXZ @ 0x69A6B420 (-_ClearTLS@CCheckDiskDialog@@AAEXXZ.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z @ 0x69A6BE9C (-_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AAEJXZ @ 0x69A6C2D9 (-_SetThisInTLS@CCheckDiskDialog@@AAEJXZ.c)
 */

signed int __thiscall CCheckDiskDialog::_ThreadProc(CCheckDiskDialog *this)
{
  HMODULE LibraryW; // eax
  signed int v3; // esi
  CCheckDiskDialog *v4; // ecx
  signed int LastError; // eax
  bool v6; // sf
  signed int v7; // eax
  bool v8; // sf
  const WCHAR *v10; // [esp-20h] [ebp-2B4h]
  int v11; // [esp-Ch] [ebp-2A0h]
  LPARAM v12; // [esp+0h] [ebp-294h]
  HMODULE hLibModule; // [esp+Ch] [ebp-288h]
  FARPROC ChkdskEx; // [esp+10h] [ebp-284h]
  int v15; // [esp+14h] [ebp-280h] BYREF
  int v16; // [esp+18h] [ebp-27Ch]
  int v17; // [esp+1Ch] [ebp-278h]
  const wchar_t *v18; // [esp+20h] [ebp-274h]
  WCHAR FileSystemNameBuffer[260]; // [esp+24h] [ebp-270h] BYREF
  WCHAR szVolumeName[50]; // [esp+22Ch] [ebp-68h] BYREF

  v10 = (const WCHAR *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 8) = 1;
  if ( GetVolumeInformationW(v10, 0, 0, 0, 0, 0, FileSystemNameBuffer, 0x104u)
    && GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)this + 4), szVolumeName, 0x32u)
    && (LibraryW = LoadLibraryW(L"FMIFS.DLL"), (hLibModule = LibraryW) != 0) )
  {
    ChkdskEx = GetProcAddress(LibraryW, "ChkdskEx");
    if ( ChkdskEx )
    {
      v3 = CCheckDiskDialog::_SetThisInTLS(this);
      if ( v3 >= 0 )
      {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v16 = *((_DWORD *)this + 10);
        BYTE2(v17) = *((_BYTE *)this + 44);
        v11 = *((unsigned __int8 *)this + 36);
        LOWORD(v15) = 513;
        v18 = L"SHELL";
        ((void (__thiscall *)(FARPROC, WCHAR *, WCHAR *, int, int *, void *))ChkdskEx)(
          ChkdskEx,
          szVolumeName,
          FileSystemNameBuffer,
          v11,
          &v15,
          &CCheckDiskDialog::s_Callback);
        CCheckDiskDialog::_ClearTLS(v4);
      }
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v3 = -2147467259;
    }
    FreeLibrary(hLibModule);
  }
  else
  {
    v7 = GetLastError();
    v3 = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      v3 = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      v3 = -2147467259;
  }
  *((_DWORD *)this + 8) = 0;
  if ( !*((_DWORD *)this + 7) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, v12);
  if ( v3 >= 0 )
    return *((_DWORD *)this + 5);
  CCheckDiskDialog::_OnCheckDiskComplete(this, 0, 3u);
  return v3;
}
