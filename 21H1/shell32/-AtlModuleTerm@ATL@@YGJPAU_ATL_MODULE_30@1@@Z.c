/*
 * XREFs of ?AtlModuleTerm@ATL@@YGJPAU_ATL_MODULE_30@1@@Z @ 0x6995B801
 * Callers:
 *     _ATL_DllMain@12 @ 0x69957EFF (_ATL_DllMain@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall ATL::AtlModuleTerm()
{
  _DWORD *v0; // edi
  unsigned int v1; // ebx
  _DWORD *v2; // edi
  HANDLE v3; // eax
  int v5; // ecx
  void (__thiscall *v6)(_DWORD, _DWORD); // ecx
  _DWORD *v7; // esi
  int v8; // ecx
  size_t v9; // [esp-4h] [ebp-2Ch]
  size_t v10; // [esp-4h] [ebp-2Ch]
  size_t v11; // [esp-4h] [ebp-2Ch]
  _BYTE Buf2[24]; // [esp+Ch] [ebp-1Ch] BYREF

  v0 = (_DWORD *)dword_69D45350;
  v1 = 0;
  if ( dword_69D45350 )
  {
    while ( *v0 )
    {
      v5 = v0[4];
      if ( v5 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v0[4]);
      v6 = (void (__thiscall *)(_DWORD, _DWORD))v0[8];
      v0[4] = 0;
      v6(v6, 0);
      v0 += 2 * (_Module != 100) + 7;
    }
  }
  memset(Buf2, 0, sizeof(Buf2));
  LODWORD(v9) = 24;
  if ( memcmp(&Buf1, Buf2, v9) )
    DeleteCriticalSection(&Buf1);
  LODWORD(v10) = 24;
  if ( memcmp(&Buf1.SpinCount, Buf2, v10) )
    DeleteCriticalSection((LPCRITICAL_SECTION)&Buf1.SpinCount);
  LODWORD(v11) = 24;
  if ( memcmp(&stru_69D4538C, Buf2, v11) )
    DeleteCriticalSection(&stru_69D4538C);
  v2 = lpMem;
  if ( lpMem )
  {
    do
    {
      ((void (__thiscall *)(_DWORD, _DWORD))*v2)(*v2, v2[1]);
      v7 = (_DWORD *)v2[2];
      operator delete(v2, (const struct std::nothrow_t *)0xC);
      v2 = v7;
    }
    while ( v7 );
  }
  v3 = hHeap;
  if ( hHeap && byte_69D453AC )
  {
    v8 = dword_69D453B8;
    if ( dword_69D453B8 )
    {
      do
      {
        if ( *(_DWORD *)(v8 + 4 * v1) )
        {
          HeapDestroy(*(HANDLE *)(v8 + 4 * v1));
          v8 = dword_69D453B8;
        }
        ++v1;
      }
      while ( v1 <= dword_69D453B4 );
      v3 = hHeap;
    }
    HeapDestroy(v3);
  }
  return 0;
}
