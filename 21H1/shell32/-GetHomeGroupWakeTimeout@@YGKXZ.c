/*
 * XREFs of ?GetHomeGroupWakeTimeout@@YGKXZ @ 0x69B8A399
 * Callers:
 *     ?LayoutInitialized@COfflineMachinePage@@UAGJXZ @ 0x69BFAF10 (-LayoutInitialized@COfflineMachinePage@@UAGJXZ.c)
 *     ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930 (-StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const unsigned __int16 *__stdcall GetHomeGroupWakeTimeout()
{
  const unsigned __int16 *pvData[2]; // [esp+0h] [ebp-8h] BYREF

  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_69889C30,
         pvData,
         pvData[0],
         (unsigned int *)pvData[1]) >= 0 )
    return pvData[0];
  else
    return (const unsigned __int16 *)45;
}
