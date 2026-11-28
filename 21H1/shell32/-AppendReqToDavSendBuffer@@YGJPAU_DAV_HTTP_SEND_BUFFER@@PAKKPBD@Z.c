/*
 * XREFs of ?AppendReqToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBD@Z @ 0x69D0F034
 * Callers:
 *     ?BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z @ 0x69D0F12C (-BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 */

int __userpurge AppendReqToDavSendBuffer@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        struct _DAV_HTTP_SEND_BUFFER *a3,
        const char *Src,
        unsigned int a5,
        const char *a6)
{
  int v7; // edi
  signed int v8; // ebx
  int v9; // esi
  size_t v11; // [esp-4h] [ebp-1Ch]
  unsigned int v12; // [esp+0h] [ebp-18h]
  unsigned int v13; // [esp+0h] [ebp-18h]
  unsigned int *v14; // [esp+4h] [ebp-14h]
  unsigned int *v15; // [esp+4h] [ebp-14h]
  unsigned int v18; // [esp+14h] [ebp-4h] BYREF

  v7 = strlen(Src);
  v8 = ULongAdd(*a1, 0x58u, (int *)&v18, v12, v14);
  if ( v8 >= 0 )
  {
    v8 = ULongAdd(v7, v18, (int *)&v18, v13, v15);
    if ( v8 >= 0 )
    {
      if ( v18 <= 0x1000 )
      {
        v9 = *a1;
        LODWORD(v11) = v7;
        memcpy((void *)(v9 + a2 + 88), Src, v11);
        *a1 = v9 + v7;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v8;
}
