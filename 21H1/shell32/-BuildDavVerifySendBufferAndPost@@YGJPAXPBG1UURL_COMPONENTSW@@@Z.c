/*
 * XREFs of ?BuildDavVerifySendBufferAndPost@@YGJPAXPBG1UURL_COMPONENTSW@@@Z @ 0x69D0F678
 * Callers:
 *     ?Initialize@CSharePointView@@QAEJPBG@Z @ 0x69C1CC4F (-Initialize@CSharePointView@@QAEJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z @ 0x69D0F396 (-BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z.c)
 */

int __userpurge BuildDavVerifySendBufferAndPost@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct URL_COMPONENTSW a6)
{
  int result; // eax
  NTSTATUS v7; // eax
  unsigned int v8; // ecx
  _BYTE v9[68]; // [esp-40h] [ebp-1060h] BYREF
  unsigned int *v10; // [esp+4h] [ebp-101Ch]
  HANDLE FileHandle; // [esp+Ch] [ebp-1014h]
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+10h] [ebp-1010h] BYREF

  *(_DWORD *)&v9[60] = 4096;
  *((_DWORD *)&IoStatusBlock.0 + 1) = a1;
  FileHandle = a2;
  memset((char *)&IoStatusBlock.Information + 4, 0, *(size_t *)&v9[60]);
  LODWORD(IoStatusBlock.Information) = 0;
  *(_DWORD *)&v9[60] = &IoStatusBlock.Information;
  qmemcpy(v9, &a4, 0x3Cu);
  result = BuildDavVerifySendBuffer(
             (char *)&IoStatusBlock.Information + 4,
             *((struct _DAV_HTTP_SEND_BUFFER **)&IoStatusBlock.0 + 1),
             a3,
             *(const unsigned __int16 **)v9,
             *(const unsigned __int16 **)&v9[4],
             *(struct URL_COMPONENTSW *)&v9[8],
             v10);
  if ( result >= 0 )
  {
    IoStatusBlock.Status = 0;
    *((_DWORD *)&IoStatusBlock.0 + 1) = 0;
    v7 = NtFsControlFile(
           FileHandle,
           0,
           0,
           0,
           &IoStatusBlock,
           0x4000078u,
           (char *)&IoStatusBlock.Information + 4,
           IoStatusBlock.Information,
           (char *)&IoStatusBlock.Information + 4,
           0x1000u);
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    return v8 != -1073741790 ? v8 : 0;
  }
  return result;
}
