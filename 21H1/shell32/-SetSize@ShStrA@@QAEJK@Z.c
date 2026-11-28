/*
 * XREFs of ?SetSize@ShStrA@@QAEJK@Z @ 0x69CC2F59
 * Callers:
 *     ?_SetStr@ShStrA@@AAEJPBGK@Z @ 0x69CC2FD9 (-_SetStr@ShStrA@@AAEJPBGK@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Reset@ShStrA@@QAEXXZ @ 0x69CC2F37 (-Reset@ShStrA@@QAEXXZ.c)
 */

int __userpurge ShStrA::SetSize@<eax>(ShStrA *this@<ecx>, unsigned int a2@<ebx>, unsigned int a3)
{
  int v3; // esi
  unsigned int v4; // edi
  int v5; // eax
  unsigned int v6; // ebx
  ShStrA *v7; // eax
  unsigned int v9; // [esp-4h] [ebp-18h]
  void **v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+0h] [ebp-14h]
  void *v12; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+Ch] [ebp-8h] BYREF
  ShStrA *v14; // [esp+10h] [ebp-4h]

  v3 = 0;
  v14 = this;
  v4 = *((_DWORD *)this + 18);
  if ( a3 > v4 )
  {
    do
      v4 *= 4;
    while ( a3 > v4 );
    if ( v4 != *((_DWORD *)this + 18) )
    {
      v13 = 0;
      v3 = ULongLongToULong(v4, (unsigned int *)&v12);
      if ( v3 >= 0 )
      {
        v5 = CTLocalAllocPolicy::Alloc(64, v12, &v13, a2, v10);
        v6 = v13;
        v3 = v5;
        if ( v5 >= 0 )
        {
          v3 = StringCchCopyA(*((char **)v14 + 17), v9, v11);
          ShStrA::Reset((HLOCAL *)v14);
          v7 = v14;
          *((_DWORD *)v14 + 18) = v4;
          *((_DWORD *)v7 + 17) = v6;
        }
      }
    }
  }
  return v3;
}
