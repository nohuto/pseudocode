/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AAEJXZ @ 0x103108E6
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x10310DC9 (-_GetNextTextBlock@CGrep@@AAEJXZ.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x102AE7DD (-Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 */

int __usercall CGrep::_EnsureChunkBufferCapacity@<eax>(CGrep *this@<ecx>, unsigned int *a2@<edi>)
{
  int v3; // edx
  int v4; // ecx
  unsigned int v5; // ebx
  void **v6; // edi
  _WORD *v7; // ecx
  unsigned int v10; // [esp-4h] [ebp-14h]
  void **v11; // [esp+0h] [ebp-10h]
  unsigned int v12; // [esp+8h] [ebp-8h] BYREF
  void *v13; // [esp+Ch] [ebp-4h]

  v3 = 0;
  v4 = 8;
  if ( *((_DWORD *)this + 13) >= 8u )
    v4 = *((_DWORD *)this + 13);
  v5 = *((_DWORD *)this + 30);
  if ( v5 < v4 + *((_DWORD *)this + 29) )
  {
    v6 = (void **)((char *)this + 112);
    v13 = (void *)*((_DWORD *)this + 28);
    *((_DWORD *)this + 30) = 2 * v5;
    *((_DWORD *)this + 28) = 0;
    v3 = ULongLongToULong((int *)&v12, 2LL * (2 * v5 + 1), a2);
    if ( v3 < 0 || (v3 = CTLocalAllocPolicy::Realloc(v13, v12, (char *)this + 112, v10, v11), v3 < 0) )
    {
      *v6 = v13;
      *((_DWORD *)this + 30) = v5;
    }
    else
    {
      v7 = *v6;
      *((_DWORD *)this + 38) = (char *)*v6 + 2 * ((*((_DWORD *)this + 38) - (int)v13) >> 1);
      v7[*((_DWORD *)this + 29)] = 0;
    }
  }
  return v3;
}
