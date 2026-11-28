/*
 * XREFs of ?wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x6998307A
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z @ 0x6990E4AF (-wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z @ 0x69A2517A (-wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z.c)
 */

unsigned int __userpurge wil_StagingConfig_RecordFeatureUsage@<eax>(
        struct wil_details_StagingConfig *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  unsigned int v6; // edi
  void *v7; // esi
  HANDLE ProcessHeap; // eax
  unsigned __int16 v10; // [esp+0h] [ebp-110h]
  int v11; // [esp+4h] [ebp-10Ch]
  LPVOID v12[13]; // [esp+Ch] [ebp-104h] BYREF
  _BYTE v13[204]; // [esp+40h] [ebp-D0h] BYREF

  v6 = wil_details_StagingConfig_Load(v12, 0, a2, v13, a2);
  if ( !v6 )
  {
    v6 = wil_details_StagingConfig_FireNotification(a1, a3, v10, v11);
    if ( v12[12] )
    {
      v7 = v12[9];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v7);
    }
  }
  return v6;
}
