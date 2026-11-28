/*
 * XREFs of ?wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x1012B8FE
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z @ 0x1011F807 (-wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z @ 0x101A7B3B (-wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z.c)
 */

unsigned int __userpurge wil_StagingConfig_RecordFeatureUsage@<eax>(
        struct wil_details_StagingConfig *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  unsigned int v6; // esi
  HANDLE ProcessHeap; // eax
  void *v9; // [esp-4h] [ebp-114h]
  unsigned __int16 v10; // [esp+0h] [ebp-110h]
  int v11; // [esp+4h] [ebp-10Ch]
  char v12[36]; // [esp+Ch] [ebp-104h] BYREF
  LPVOID lpMem; // [esp+30h] [ebp-E0h]
  int v14; // [esp+3Ch] [ebp-D4h]
  _BYTE v15[204]; // [esp+40h] [ebp-D0h] BYREF

  v6 = wil_details_StagingConfig_Load(v12, 0, a2, v15, a2);
  if ( !v6 )
  {
    v6 = wil_details_StagingConfig_FireNotification(a1, a3, v10, v11);
    if ( v14 )
    {
      v9 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
  }
  return v6;
}
