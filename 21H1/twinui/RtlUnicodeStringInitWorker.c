/*
 * XREFs of RtlUnicodeStringInitWorker @ 0x100AC320
 * Callers:
 *     ?IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z @ 0x100AF7CC (-IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z.c)
 * Callees:
 *     RtlStringLengthWorkerW @ 0x100AC368 (RtlStringLengthWorkerW.c)
 */

int __thiscall RtlUnicodeStringInitWorker(_DWORD *this, int a2, int a3)
{
  int v4; // edx
  __int16 v5; // cx
  int v7; // [esp+4h] [ebp-4h] BYREF

  *this = 0;
  this[1] = 0;
  v4 = RtlStringLengthWorkerW(&v7);
  if ( v4 >= 0 )
  {
    if ( this )
    {
      v5 = v7;
      this[1] = L"expandedResources";
      *(_WORD *)this = 2 * v5;
      *((_WORD *)this + 1) = 2 * v5 + 2;
    }
    else
    {
      return -1073741811;
    }
  }
  return v4;
}
