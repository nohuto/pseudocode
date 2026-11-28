/*
 * XREFs of _DSA_MaybeShrink @ 0x103D7BA5
 * Callers:
 *     _DSA_DeleteItem@8 @ 0x103D7E50 (_DSA_DeleteItem@8.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@X@@YGJPAXK0KKPAPAX@Z @ 0x103D7B4C (--$CCv6s_HeapReallocArray@X@@YGJPAXK0KKPAPAX@Z.c)
 */

int __thiscall DSA_MaybeShrink(void *this)
{
  int result; // eax
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  int v5; // [esp+Ch] [ebp-4h] BYREF

  result = (unsigned int)(*((_DWORD *)this + 4) + *(_DWORD *)this - 1) / *((_DWORD *)this + 4);
  v3 = *((_DWORD *)this + 4)
     + *(_DWORD *)this
     - 1
     - (unsigned int)(*((_DWORD *)this + 4) + *(_DWORD *)this - 1) % *((_DWORD *)this + 4);
  if ( v3 >= 0 && (unsigned int)v3 < *((_DWORD *)this + 2) )
  {
    ProcessHeap = GetProcessHeap();
    result = CCv6s_HeapReallocArray<void>(ProcessHeap, *((LPVOID *)this + 1), *((_DWORD *)this + 3), v3, &v5);
    if ( result >= 0 )
    {
      result = v5;
      *((_DWORD *)this + 1) = v5;
    }
    *((_DWORD *)this + 2) = v3;
  }
  return result;
}
