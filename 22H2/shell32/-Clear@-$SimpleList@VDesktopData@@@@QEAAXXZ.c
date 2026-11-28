/*
 * XREFs of ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800BCB5C
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800762D0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800BCA64 (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800D2A60 (-Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x18044BF24 (--1DesktopIconLayoutDataModel@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___::NotifyFailure @ 0x1805A6610 (wil--details--ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___--NotifyFailure.c)
 * Callees:
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x18044C2E4 (--_GDesktopData@@QEAAPEAXI@Z.c)
 */

void __fastcall SimpleList<DesktopData>::Clear(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v4 = v2;
      do
      {
        v5 = v2[v3];
        if ( v5 )
        {
          DesktopData::`scalar deleting destructor'((DesktopData *)v2[v3], v5);
          v2 = *(_QWORD **)a1;
          v4 = *(_QWORD **)a1;
        }
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 16) );
      v2 = v4;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
