/*
 * XREFs of ?Initialize@CAutoplayDeviceData@@QAEJPBGABU_GUID@@@Z @ 0x69C0ECD7
 * Callers:
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EA94 (-AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CAutoplayDeviceData::Initialize(CAutoplayDeviceData *this, unsigned __int16 *a2, const struct _GUID *a3)
{
  const WCHAR *v4; // esi
  int v5; // ebx
  char *v6; // edi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-8h]

  v4 = (const WCHAR *)((char *)this + 8);
  v5 = StringCchCopyW(260, (char *)this + 8, a2, v8, v9);
  if ( v5 >= 0 && !PathIsRootW(v4) )
  {
    v6 = (char *)this + 536;
    *(_DWORD *)v6 = a3->Data1;
    v6 += 4;
    *(_DWORD *)v6 = *(_DWORD *)&a3->Data2;
    *(_QWORD *)(v6 + 4) = *(_QWORD *)a3->Data4;
  }
  return v5;
}
