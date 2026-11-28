/*
 * XREFs of ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UAGJPAUIEnterpriseChromeManager@@@Z @ 0x10239780
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall EnterpriseChromeServiceProvider::SetChromeManagerReference(
        EnterpriseChromeServiceProvider *this,
        struct IEnterpriseChromeManager *a2)
{
  int v3; // [esp+0h] [ebp-28h]
  int v4; // [esp+18h] [ebp-10h]

  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
         this != (EnterpriseChromeServiceProvider *)44 ? (_RTL_CRITICAL_SECTION *)((char *)this + 12) : 0,
         v3);
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 12, (int)a2);
  if ( v4 >= 0 )
    LeaveCriticalSection(this != (EnterpriseChromeServiceProvider *)44 ? (LPCRITICAL_SECTION)((char *)this + 12) : 0);
  return 0;
}
