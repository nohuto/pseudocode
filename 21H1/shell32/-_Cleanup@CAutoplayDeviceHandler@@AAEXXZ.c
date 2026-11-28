/*
 * XREFs of ?_Cleanup@CAutoplayDeviceHandler@@AAEXXZ @ 0x69B51613
 * Callers:
 *     ??_GCAutoplayDeviceHandler@@AAEPAXI@Z @ 0x69B4D648 (--_GCAutoplayDeviceHandler@@AAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoplayDeviceHandler::_Cleanup(LPVOID *this)
{
  void *v2; // [esp-4h] [ebp-Ch]
  void *v3; // [esp-4h] [ebp-Ch]
  void *v4; // [esp-4h] [ebp-Ch]
  void *v5; // [esp-4h] [ebp-Ch]

  CoTaskMemFree(this[2]);
  v2 = this[3];
  this[2] = 0;
  CoTaskMemFree(v2);
  v3 = this[4];
  this[3] = 0;
  CoTaskMemFree(v3);
  v4 = this[5];
  this[4] = 0;
  CoTaskMemFree(v4);
  v5 = this[139];
  this[5] = 0;
  CoTaskMemFree(v5);
  this[139] = 0;
}
