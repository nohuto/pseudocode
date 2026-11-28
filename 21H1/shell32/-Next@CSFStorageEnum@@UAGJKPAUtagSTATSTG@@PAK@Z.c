/*
 * XREFs of ?Next@CSFStorageEnum@@UAGJKPAUtagSTATSTG@@PAK@Z @ 0x69C43470
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AAEJPBU_ITEMID_CHILD@@PAUtagSTATSTG@@@Z @ 0x69C43C62 (-_PidlToSTATSTG@CSFStorageEnum@@AAEJPBU_ITEMID_CHILD@@PAUtagSTATSTG@@@Z.c)
 */

int __stdcall CSFStorageEnum::Next(CSFStorageEnum *this, unsigned int a2, uintptr_t a3)
{
  CSFStorageEnum *v3; // esi
  _DWORD *v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, int, char *); // ecx
  int v6; // ebx
  const struct _ITEMID_CHILD **v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int, const struct _ITEMID_CHILD **, unsigned int *); // ecx
  unsigned int v9; // eax
  int v10; // esi
  unsigned int v11; // ebx
  unsigned int v12; // esi
  HANDLE ProcessHeap; // eax
  struct tagSTATSTG *StackCookie; // [esp+20h] [ebp-1Ch]
  const struct _ITEMID_CHILD **lpMem; // [esp+28h] [ebp-14h]
  unsigned int v17; // [esp+34h] [ebp-8h] BYREF

  v3 = this;
  v4 = (_DWORD *)HIDWORD(a3);
  StackCookie = (struct tagSTATSTG *)a3;
  if ( HIDWORD(a3) )
    *(_DWORD *)HIDWORD(a3) = 0;
  if ( !*((_DWORD *)this + 3) )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, char *))(**((_DWORD **)this + 2) + 16);
    v6 = v5(v5, *((_DWORD *)this + 2), 0, 224, (char *)this + 12);
    if ( v6 )
      return v6;
    v3 = this;
  }
  v6 = -2147024882;
  v7 = (const struct _ITEMID_CHILD **)operator new[](4 * a2);
  lpMem = v7;
  if ( v7 )
  {
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, const struct _ITEMID_CHILD **, unsigned int *))(**((_DWORD **)v3 + 3) + 12);
    v6 = v8(v8, *((_DWORD *)v3 + 3), a2, v7, &v17);
    if ( v6 >= 0 )
    {
      v9 = v17;
      v10 = 0;
      v11 = 0;
      if ( v17 )
      {
        do
        {
          if ( CSFStorageEnum::_PidlToSTATSTG(this, lpMem[v11], StackCookie) >= 0 )
          {
            ++v10;
            ++StackCookie;
          }
          v9 = v17;
          ++v11;
        }
        while ( v11 < v17 );
        v4 = (_DWORD *)HIDWORD(a3);
      }
      v6 = v10 != a2;
      if ( v4 )
        *v4 = v10;
      v12 = 0;
      if ( v9 )
      {
        do
          CoTaskMemFree(lpMem[v12++]);
        while ( v12 < v17 );
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return v6;
}
