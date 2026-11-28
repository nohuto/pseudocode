/*
 * XREFs of ?_Initialize@CNewItemSubCommand@@AAEJPBDPBGPAUHBITMAP__@@@Z @ 0x69C7BCA3
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SGJPBDPBGPAUHBITMAP__@@ABU_GUID@@PAPAX@Z @ 0x69C7C68F (-s_CreateInstance@CNewItemSubCommand@@SGJPBDPBGPAUHBITMAP__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 */

int __thiscall CNewItemSubCommand::_Initialize(CNewItemSubCommand *this, char *a2, unsigned __int16 *a3, HANDLE h)
{
  int v5; // edi
  HANDLE v6; // ebx
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-8h]
  unsigned int v10; // [esp+0h] [ebp-8h]
  const char *v11; // [esp+4h] [ebp-4h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-4h]

  v5 = StringCchCopyA(a2, v9, v11);
  if ( v5 >= 0 )
  {
    v5 = StringCchCopyW(260, (char *)this + 16, a3, v10, v12);
    if ( v5 >= 0 )
    {
      v6 = CopyImage(h, 0, 0, 0, 0x2000u);
      if ( v6 )
      {
        v7 = (void *)*((_DWORD *)this + 150);
        *((_DWORD *)this + 150) = 0;
        if ( v7 )
          DeleteObject(v7);
        *((_DWORD *)this + 150) = v6;
      }
    }
  }
  return v5;
}
