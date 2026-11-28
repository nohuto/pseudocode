/*
 * XREFs of ?s_WorkItemCallback@CSlideshowWorker@@SGKPAX@Z @ 0x69CF9250
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 */

signed int __stdcall CSlideshowWorker::s_WorkItemCallback(int (__thiscall **lpMem)(int, unsigned int *, char, int))
{
  int (__thiscall *v1)(int, unsigned int *, char, int); // ebx
  int (__thiscall *v2)(int, unsigned int *, char, int); // esi
  HANDLE ProcessHeap; // eax
  signed int v4; // esi
  int v5; // eax
  signed int LastError; // eax
  bool v7; // sf
  UINT_PTR v9; // [esp-Ch] [ebp-30h]
  void (__cdecl *v10)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-24h]
  int (__thiscall *v11)(int, unsigned int *, char, int); // [esp+Ch] [ebp-18h]
  int (__thiscall *v12)(int, unsigned int *, char, int); // [esp+10h] [ebp-14h]
  char v13; // [esp+1Ch] [ebp-8h]
  unsigned int v14; // [esp+20h] [ebp-4h] BYREF

  v1 = lpMem[4];
  v11 = *lpMem;
  v13 = (_BYTE)lpMem[5] & 1;
  v12 = lpMem[1];
  v2 = lpMem[6];
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, lpMem);
  if ( *((_BYTE *)v1 + 568) )
  {
    v4 = 0;
  }
  else
  {
    v4 = v11((int)v12 + (_DWORD)v1, &v14, v13, (int)v2);
    if ( v4 >= 0 && !*((_BYTE *)v1 + 568) )
    {
      v5 = v14;
      if ( v14 )
      {
        if ( v14 > 0x7FFFFFFF )
        {
          v5 = 0x7FFFFFFF;
          v14 = 0x7FFFFFFF;
        }
        HIDWORD(v9) = v5;
        LODWORD(v9) = *((_DWORD *)v1 + 11);
        if ( !(unsigned int)SetTimer((HWND)*((_DWORD *)v1 + 10), v9, 0, v10) )
        {
          LastError = GetLastError();
          v4 = LastError;
          v7 = LastError < 0;
          if ( LastError > 0 )
          {
            v4 = (unsigned __int16)LastError | 0x80070000;
            v7 = 1;
          }
          if ( !v7 )
            v4 = -2147467259;
        }
      }
    }
  }
  CSlideshowWorker::Release((CSlideshowWorker *)v1);
  return v4;
}
