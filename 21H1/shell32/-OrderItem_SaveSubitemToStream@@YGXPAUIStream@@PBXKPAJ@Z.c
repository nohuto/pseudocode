/*
 * XREFs of ?OrderItem_SaveSubitemToStream@@YGXPAUIStream@@PBXKPAJ@Z @ 0x69CCED6C
 * Callers:
 *     ?OrderItem_SaveToStreamWorker@@YGJPBUORDERITEM2@@PBUtagOISTREAMITEM@@PAUIStream@@PBUIShellFolder2@@@Z @ 0x69CCEE11 (-OrderItem_SaveToStreamWorker@@YGJPBUORDERITEM2@@PBUtagOISTREAMITEM@@PAUIStream@@PBUIShellFolder.c)
 * Callees:
 *     <none>
 */

void __userpurge OrderItem_SaveSubitemToStream(
        const void *a1@<edx>,
        IStream *a2@<ecx>,
        ULONG cb,
        HRESULT *a4,
        unsigned int a5,
        int *a6)
{
  HRESULT v6; // eax

  if ( *a4 >= 0 )
  {
    if ( a2 )
    {
      v6 = IStream_Write(a2, a1, cb);
      if ( v6 >= 0 )
      {
        *a4 += cb;
        return;
      }
    }
    else
    {
      v6 = *a4 + cb;
    }
    *a4 = v6;
  }
}
