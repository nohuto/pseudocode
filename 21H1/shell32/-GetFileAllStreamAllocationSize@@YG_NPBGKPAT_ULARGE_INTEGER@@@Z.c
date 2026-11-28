/*
 * XREFs of ?GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z @ 0x69AACC97
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QAEXXZ @ 0x69B751DF (-SizeThreadProc@CFolderContentsInfo@@QAEXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B (-_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___ @ 0x699903CF (Windows--FileHelpers--ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___.c)
 *     ?ResultFromWin32Handle@@YGJPAXPAPAX@Z @ 0x69AA911B (-ResultFromWin32Handle@@YGJPAXPAPAX@Z.c)
 */

bool __userpurge GetFileAllStreamAllocationSize@<al>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        union _ULARGE_INTEGER *a5)
{
  HANDLE FileW; // eax
  int v6; // ebx
  _DWORD v8[3]; // [esp+8h] [ebp-24h] BYREF
  HANDLE hObject; // [esp+14h] [ebp-18h] BYREF
  int v10; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-Ch]
  int v13; // [esp+24h] [ebp-8h] BYREF

  v10 = a1;
  v8[0] = &v11;
  v8[1] = &v10;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v8[2] = &v13;
  FileW = CreateFileW(a2, 0x80u, 7u, 0, 3u, 0x2200080u, 0);
  v6 = ResultFromWin32Handle((int)FileW, &hObject);
  if ( v6 >= 0 )
  {
    v6 = Windows::FileHelpers::ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___((int)hObject, (int)v8);
    CloseHandle(hObject);
    if ( v6 >= 0 )
    {
      v6 = v13;
      if ( v13 >= 0 )
      {
        *(_DWORD *)a3 = v11;
        *((_DWORD *)a3 + 1) = v12;
      }
    }
  }
  return v6 >= 0;
}
