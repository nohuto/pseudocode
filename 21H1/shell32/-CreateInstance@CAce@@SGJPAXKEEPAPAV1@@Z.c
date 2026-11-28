/*
 * XREFs of ?CreateInstance@CAce@@SGJPAXKEEPAPAV1@@Z @ 0x69A92EEF
 * Callers:
 *     ?SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z @ 0x69A93EC9 (-SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z.c)
 * Callees:
 *     ??_GCAce@@QAEPAXI@Z @ 0x69970257 (--_GCAce@@QAEPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Init@CAce@@QAEJPAXKEE@Z @ 0x69A93183 (-Init@CAce@@QAEJPAXKEE@Z.c)
 */

int __userpurge CAce::CreateInstance@<eax>(
        void *a1@<ecx>,
        void *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned __int8 a5,
        struct CAce **a6)
{
  int v6; // edi
  _WORD *v7; // esi
  unsigned int v8; // ecx
  unsigned int v10; // [esp-Ch] [ebp-20h]
  unsigned __int8 v11; // [esp-8h] [ebp-1Ch]

  *a4 = 0;
  v6 = -2147024882;
  v7 = operator new(0x18u);
  if ( v7 )
  {
    *v7 = 0;
    v7[1] = 8;
    *((_DWORD *)v7 + 1) = 0;
    *((_DWORD *)v7 + 2) = 0;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 5) = 0;
    *((_DWORD *)v7 + 4) = 0;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    v6 = CAce::Init((CAce *)v7, a1, v10, v11, (unsigned __int8)&std::nothrow);
    if ( v6 < 0 )
      CAce::`scalar deleting destructor'((HLOCAL *)v7, v8);
    else
      *a4 = v7;
  }
  return v6;
}
