/*
 * XREFs of WfpAleInitializeSecurityTracking @ 0x1C013D454
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0124D18 (WfpCreatePerProcessorLookasideList.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C0124DBC (WfpDestroyPerProcessorLookasideList.c)
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1)
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0LL, &accessTokenSize);
  aleTokenInformationDefaultSize = (unsigned int)accessTokenSize + 2248LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                (unsigned int)accessTokenSize + 2248LL,
                                0x53656C41u,
                                0,
                                &tokenInformationLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x1A0uLL,
                                0x50656C41u,
                                0,
                                &packageIdLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x20uLL,
                                      0x50656C41u,
                                      0,
                                      &processPathLookasideListSmall)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x202uLL,
                                      0x50656C41u,
                                      0,
                                      &processPathLookasideListLarge)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x400uLL,
                                      0x71466C41u,
                                      0,
                                      &fqbnAttributesLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x800uLL,
                                      0x61616C41u,
                                      0,
                                      &allAttributesLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x400uLL,
                                      0x50706C41u,
                                      0,
                                      &tagsLookasideList)) != 0
    || (v2 = NetioInitializeWorkQueue(
               &tokenCreationWorkQueue,
               WfpAleTokenCreationWorkQueueRoutine,
               0LL,
               TcpipDeviceObject)) != 0
    && (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"WfpAleInitializeSecurityTracking", v2)) != 0 )
  {
LABEL_10:
    if ( systemProcess )
      ObfDereferenceObject(systemProcess);
    if ( tokenInformationLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((void *)tokenInformationLookasideList, 0x53656C41u);
      tokenInformationLookasideList = 0LL;
    }
    if ( packageIdLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((void *)packageIdLookasideList, 0x50656C41u);
      packageIdLookasideList = 0LL;
    }
    if ( processPathLookasideListSmall )
    {
      WfpDestroyPerProcessorLookasideList((void *)processPathLookasideListSmall, 0x50656C41u);
      processPathLookasideListSmall = 0LL;
    }
    if ( processPathLookasideListLarge )
    {
      WfpDestroyPerProcessorLookasideList((void *)processPathLookasideListLarge, 0x50656C41u);
      processPathLookasideListLarge = 0LL;
    }
    if ( fqbnAttributesLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((void *)fqbnAttributesLookasideList, 0x71466C41u);
      fqbnAttributesLookasideList = 0LL;
    }
    if ( allAttributesLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((void *)allAttributesLookasideList, 0x61616C41u);
      allAttributesLookasideList = 0LL;
    }
    if ( tagsLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((void *)tagsLookasideList, 0x50706C41u);
      tagsLookasideList = 0LL;
    }
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeSecurityTracking");
  }
  return PerProcessorLookasideList;
}
