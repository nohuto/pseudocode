/*
 * XREFs of ?Close@CMemoryByteStream@@UEAAXXZ @ 0x180040180
 * Callers:
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180040A3C (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A6C (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CMemoryByteStream::Close(CMemoryByteStream *this, const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  if ( !*((_DWORD *)this + 7) )
  {
    v3 = (void *)*((_QWORD *)this + 1);
    if ( v3 )
    {
      operator delete(v3, a2);
      *((_QWORD *)this + 1) = 0LL;
      *((_DWORD *)this + 4) = 0;
      *((_DWORD *)this + 5) = 0;
      *((_DWORD *)this + 6) = 0;
    }
  }
}
