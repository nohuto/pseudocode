/*
 * XREFs of ?TranslateAcceleratorW@CRTFPreviewHandler@@UAGJPAUtagMSG@@@Z @ 0x69B2E270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRTFPreviewHandler::TranslateAcceleratorW(CRTFPreviewHandler *this, struct tagMSG *a2)
{
  int v2; // edx
  int v3; // ecx

  v2 = 1;
  v3 = *((_DWORD *)this + 17);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD, int, int, struct tagMSG *))(*(_DWORD *)v3 + 16))(
             *(_DWORD *)(*(_DWORD *)v3 + 16),
             1,
             v3,
             a2);
  return v2;
}
