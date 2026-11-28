/*
 * XREFs of ?_Cleanup@CAutoplayHandler@@AAEXXZ @ 0x69B51660
 * Callers:
 *     ??_GCAutoplayHandler@@AAEPAXI@Z @ 0x69B4D6BD (--_GCAutoplayHandler@@AAEPAXI@Z.c)
 *     ?Initialize@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4F560 (-Initialize@CAutoplayHandler@@UAGJPBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoplayHandler::_Cleanup(CAutoplayHandler *this)
{
  void *v2; // [esp-4h] [ebp-10h]
  void *v3; // [esp-4h] [ebp-10h]
  void *v4; // [esp-4h] [ebp-10h]
  void *v5; // [esp-4h] [ebp-10h]
  void *v6; // [esp-4h] [ebp-10h]
  void *v7; // [esp-4h] [ebp-10h]
  void *v8; // [esp-4h] [ebp-10h]
  void *v9; // [esp-4h] [ebp-10h]
  void *v10; // [esp-4h] [ebp-10h]
  void *v11; // [esp-4h] [ebp-10h]
  void *v12; // [esp-4h] [ebp-10h]
  void *v13; // [esp-4h] [ebp-10h]
  void *v14; // [esp-4h] [ebp-10h]
  void *v15; // [esp-4h] [ebp-10h]
  void *v16; // [esp-4h] [ebp-10h]

  CoTaskMemFree(*((LPVOID *)this + 2));
  v2 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 2) = 0;
  CoTaskMemFree(v2);
  v3 = (void *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 3) = 0;
  CoTaskMemFree(v3);
  v4 = (void *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = 0;
  CoTaskMemFree(v4);
  v5 = (void *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 5) = 0;
  CoTaskMemFree(v5);
  v6 = (void *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 6) = 0;
  CoTaskMemFree(v6);
  v7 = (void *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 7) = 0;
  CoTaskMemFree(v7);
  v8 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 8) = 0;
  CoTaskMemFree(v8);
  v9 = (void *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 9) = 0;
  CoTaskMemFree(v9);
  v10 = (void *)*((_DWORD *)this + 11);
  *((_DWORD *)this + 10) = 0;
  CoTaskMemFree(v10);
  v11 = (void *)*((_DWORD *)this + 12);
  *((_DWORD *)this + 11) = 0;
  CoTaskMemFree(v11);
  v12 = (void *)*((_DWORD *)this + 13);
  *((_DWORD *)this + 12) = 0;
  CoTaskMemFree(v12);
  v13 = (void *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 13) = 0;
  CoTaskMemFree(v13);
  v14 = (void *)*((_DWORD *)this + 15);
  *((_DWORD *)this + 14) = 0;
  CoTaskMemFree(v14);
  v15 = (void *)*((_DWORD *)this + 16);
  *((_DWORD *)this + 15) = 0;
  CoTaskMemFree(v15);
  v16 = (void *)*((_DWORD *)this + 17);
  *((_DWORD *)this + 16) = 0;
  CoTaskMemFree(v16);
  *((_DWORD *)this + 17) = 0;
  *(GUID *)((char *)this + 72) = GUID_NULL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
}
