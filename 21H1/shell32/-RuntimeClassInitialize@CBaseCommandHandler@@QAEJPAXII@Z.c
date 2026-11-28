/*
 * XREFs of ?RuntimeClassInitialize@CBaseCommandHandler@@QAEJPAXII@Z @ 0x69D0E727
 * Callers:
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_dc63440da40ed0c0be0873d0b8987a92___ @ 0x69D0E397 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_dc63440da40ed0c0be0873d0b8987.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CBaseCommandHandler::RuntimeClassInitialize@<eax>(
        CBaseCommandHandler *this@<ecx>,
        int a2@<edi>,
        void *a3,
        unsigned int a4,
        unsigned int a5)
{
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 5) = a4;
  return TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           a2,
           (int)this,
           ResourceStringAllocCopyExCoAlloc,
           (int)this,
           (void **)this + 4);
}
