/*
 * XREFs of ?CopyRemainderOfStreamToFile@@YGJPAUIStream@@PBG_K@Z @ 0x69C078ED
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z @ 0x69C08E8B (-_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x69C3C8DB (-SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE.c)
 */

HRESULT __userpurge CopyRemainderOfStreamToFile@<eax>(
        const WCHAR *a1@<edx>,
        struct IStream *a2,
        const unsigned __int16 *a3,
        union _ULARGE_INTEGER a4)
{
  struct IStream *v4; // ecx
  HRESULT v5; // edi
  union _ULARGE_INTEGER v7; // [esp-4h] [ebp-14h]
  enum FILE_ERROR_CAUSE_ITEM *v8; // [esp+4h] [ebp-Ch]
  IStream *ppstm; // [esp+8h] [ebp-8h] BYREF

  v5 = SHCreateStreamOnFileW(a1, 0x1021u, &ppstm);
  if ( v5 >= 0 )
  {
    v7.LowPart = 0;
    v5 = SHCopyStreamWithProgress2(0, v4, a2, (union _ULARGE_INTEGER)(unsigned int)a3, v7, v8);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))ppstm->Release)(ppstm->Release, ppstm);
  }
  return v5;
}
