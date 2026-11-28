/*
 * XREFs of ShouldSuppressErrorTelemetry @ 0x69991077
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z @ 0x69970BE0 (-OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z.c)
 *     _lambda_c879580ab729df68bce725de98189578_::operator() @ 0x69990A49 (_lambda_c879580ab729df68bce725de98189578_--operator().c)
 * Callees:
 *     <none>
 */

bool __thiscall ShouldSuppressErrorTelemetry(void *this)
{
  return this == (void *)2 || this == (void *)3 || this == (void *)53 || this == (void *)67 || this == (void *)21;
}
