/*
 * XREFs of ?GetChromeOptions@ApplicationViewOperation@@UAGJPAW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z @ 0x101B1860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetChromeOptions(
        ApplicationViewOperation *this,
        enum APPLICATION_FRAME_CHROME_OPTIONS *a2,
        enum APPLICATION_FRAME_CHROME_OPTIONS *a3)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 19);
  *(_DWORD *)a3 = *((_DWORD *)this + 20);
  return *((_DWORD *)this + 19) != 0 ? 0 : -2147023728;
}
