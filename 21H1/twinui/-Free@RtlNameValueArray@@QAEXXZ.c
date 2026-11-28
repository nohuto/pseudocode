/*
 * XREFs of ?Free@RtlNameValueArray@@QAEXXZ @ 0x100F194A
 * Callers:
 *     _PiiFilterCreate@4 @ 0x100F1864 (_PiiFilterCreate@4.c)
 *     _PiiFilterDelete@4 @ 0x103F3F83 (_PiiFilterDelete@4.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall RtlNameValueArray::Free(RtlNameValueArray *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  PVOID *v4; // eax
  size_t v5; // [esp-4h] [ebp-14h]
  unsigned int *v6; // [esp+0h] [ebp-10h]
  size_t Size; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 2);
  if ( v3 )
  {
    do
    {
      v4 = 0;
      if ( v2 < v3 )
      {
        if ( ULongLongToULong((int *)&Size, v2 * (unsigned __int64)*((unsigned int *)this + 1), v6) < 0
          || (v4 = (PVOID *)(*((_DWORD *)this + 5) + Size), (unsigned int)v4 < *((_DWORD *)this + 5)) )
        {
          v4 = 0;
        }
      }
      if ( *v4 )
      {
        RtlFreeHeap(*(HANDLE *)this, 0, *v4);
        v3 = *((_DWORD *)this + 2);
      }
      ++v2;
    }
    while ( v2 < v3 );
    if ( v3 && ULongLongToULong((int *)&Size, *((unsigned int *)this + 1) * (unsigned __int64)v3, v6) >= 0 )
    {
      LODWORD(v5) = Size;
      memset(*((void **)this + 5), 0, v5);
      *((_DWORD *)this + 2) = 0;
    }
  }
  if ( *((_DWORD *)this + 5) )
    RtlFreeHeap(*(HANDLE *)this, 0, *((PVOID *)this + 5));
  memset(this, 0, 0x18u);
}
