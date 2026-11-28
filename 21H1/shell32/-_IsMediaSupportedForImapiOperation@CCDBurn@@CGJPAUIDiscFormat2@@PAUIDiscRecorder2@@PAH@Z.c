/*
 * XREFs of ?_IsMediaSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z @ 0x69A31801
 * Callers:
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CGJPAUIDiscRecorder2@@PAH@Z @ 0x69A2E0FF (-_DriveAndMediaSupportErase@CCDBurn@@CGJPAUIDiscRecorder2@@PAH@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCDBurn::_IsMediaSupportedForImapiOperation@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IDiscFormat2 *a3,
        struct IDiscRecorder2 *a4,
        int *a5)
{
  int result; // eax
  __int16 v6; // [esp+8h] [ebp-8h] BYREF

  v6 = 0;
  a3->lpVtbl = 0;
  result = (*(int (__thiscall **)(_DWORD, int, int, __int16 *))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             a1,
             &v6);
  if ( result >= 0 && v6 == -1 )
    a3->lpVtbl = (struct IDiscFormat2Vtbl *)1;
  return result;
}
