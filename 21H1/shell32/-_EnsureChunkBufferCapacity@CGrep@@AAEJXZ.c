/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AAEJXZ @ 0x69A6140F
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x69A61B4F (-_GetNextTextBlock@CGrep@@AAEJXZ.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69963DEF (-Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 */

int __usercall CGrep::_EnsureChunkBufferCapacity@<eax>(CGrep *this@<ecx>, unsigned int a2@<edi>)
{
  int v3; // edx
  int v4; // ecx
  unsigned int v5; // ebx
  void **v6; // edi
  _WORD *v7; // ecx
  void **v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+8h] [ebp-8h] BYREF
  void *v12; // [esp+Ch] [ebp-4h]

  v3 = 0;
  v4 = 8;
  if ( *((_DWORD *)this + 13) >= 8u )
    v4 = *((_DWORD *)this + 13);
  v5 = *((_DWORD *)this + 30);
  if ( v5 < v4 + *((_DWORD *)this + 29) )
  {
    v6 = (void **)((char *)this + 112);
    v12 = (void *)*((_DWORD *)this + 28);
    *((_DWORD *)this + 30) = 2 * v5;
    *((_DWORD *)this + 28) = 0;
    v3 = ULongLongToULong(2LL * (2 * v5 + 1), &v11);
    if ( v3 < 0 || (v3 = CTLocalAllocPolicy::Realloc(v12, v11, (char *)this + 112, a2, v10), v3 < 0) )
    {
      *v6 = v12;
      *((_DWORD *)this + 30) = v5;
    }
    else
    {
      v7 = *v6;
      *((_DWORD *)this + 38) = (char *)*v6 + 2 * ((*((_DWORD *)this + 38) - (int)v12) >> 1);
      v7[*((_DWORD *)this + 29)] = 0;
    }
  }
  return v3;
}
