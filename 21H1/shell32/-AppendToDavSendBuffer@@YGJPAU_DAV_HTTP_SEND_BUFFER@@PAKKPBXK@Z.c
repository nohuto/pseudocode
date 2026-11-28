/*
 * XREFs of ?AppendToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBXK@Z @ 0x69D0F0B6
 * Callers:
 *     ?BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z @ 0x69D0F12C (-BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z.c)
 *     ?BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z @ 0x69D0F396 (-BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 */

int __userpurge AppendToDavSendBuffer@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3@<ebx>,
        struct _DAV_HTTP_SEND_BUFFER *a4,
        unsigned int *Src,
        int Size,
        const void *Size_4,
        unsigned int a8)
{
  signed int v9; // edi
  int v10; // esi
  size_t v12; // [esp-8h] [ebp-1Ch]
  unsigned int v13; // [esp+0h] [ebp-14h]
  unsigned int *v14; // [esp+0h] [ebp-14h]
  unsigned int *v15; // [esp+4h] [ebp-10h]
  unsigned int v18; // [esp+10h] [ebp-4h] BYREF

  v9 = ULongAdd(*a1, 0x58u, (int *)&v18, v13, v15);
  if ( v9 >= 0 )
  {
    v9 = ULongAdd(Size, v18, (int *)&v18, a3, v14);
    if ( v9 >= 0 )
    {
      if ( v18 <= 0x1000 )
      {
        v10 = *a1;
        LODWORD(v12) = Size;
        memcpy((void *)(v10 + a2 + 88), Src, v12);
        *a1 = v10 + Size;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v9;
}
