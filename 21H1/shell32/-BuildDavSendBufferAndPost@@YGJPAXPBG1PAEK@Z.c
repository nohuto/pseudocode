/*
 * XREFs of ?BuildDavSendBufferAndPost@@YGJPAXPBG1PAEK@Z @ 0x69D0F33D
 * Callers:
 *     ?Initialize@CSharePointView@@QAEJPBG@Z @ 0x69C1CC4F (-Initialize@CSharePointView@@QAEJPBG@Z.c)
 * Callees:
 *     ?BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z @ 0x69D0F12C (-BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z.c)
 */

int __userpurge BuildDavSendBufferAndPost@<eax>(
        struct _DAV_HTTP_SEND_BUFFER *a1@<edx>,
        void *a2@<ecx>,
        const WCHAR *a3,
        _WORD *InputBuffer,
        const unsigned __int16 *a5,
        unsigned __int8 *a6,
        unsigned int a7)
{
  int result; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-10h]
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+4h] [ebp-Ch] BYREF

  result = (int)BuildDavSendBuffer(
                  InputBuffer,
                  a1,
                  a3,
                  (unsigned __int16 *)&IoStatusBlock.Information,
                  v9,
                  (unsigned int *)IoStatusBlock.Status);
  if ( result >= 0 )
  {
    IoStatusBlock.Status = 0;
    *((_DWORD *)&IoStatusBlock.0 + 1) = 0;
    result = NtFsControlFile(
               a2,
               0,
               0,
               0,
               &IoStatusBlock,
               0x4000078u,
               InputBuffer,
               IoStatusBlock.Information,
               InputBuffer,
               0x1000u);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
