/*
 * XREFs of ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E
 * Callers:
 *     ?BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z @ 0x69A86269 (-BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z @ 0x69AD2964 (-_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z.c)
 *     ?ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z @ 0x69AD7B30 (-ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z.c)
 *     ?_AddSidElementLength@CSidResolver@@AAEJPBGPAK@Z @ 0x69AD80A6 (-_AddSidElementLength@CSidResolver@@AAEJPBGPAK@Z.c)
 *     ?_IsValidOffset@CTTFProps@@AAEHKK@Z @ 0x69BBCAB5 (-_IsValidOffset@CTTFProps@@AAEHKK@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z @ 0x69BBCC29 (-_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z @ 0x69BBD2AF (-_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z @ 0x69BBD316 (-_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z.c)
 *     ?AddUserPictureElementSize@@YGJIPAK@Z @ 0x69CAF164 (-AddUserPictureElementSize@@YGJIPAK@Z.c)
 *     ?Next@CSimpleEnumString@@UAGJKPAPAGPAK@Z @ 0x69CF5700 (-Next@CSimpleEnumString@@UAGJKPAPAGPAK@Z.c)
 *     ?AppendReqToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBD@Z @ 0x69D0F034 (-AppendReqToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBD@Z.c)
 *     ?AppendToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBXK@Z @ 0x69D0F0B6 (-AppendToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBXK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge ULongAdd@<eax>(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // eax
  int v6; // edx
  unsigned int result; // eax

  v5 = a2 + a1;
  if ( a2 + a1 < a2 )
    v6 = -1;
  else
    v6 = a2 + a1;
  result = v5 < a2 ? 0x80070216 : 0;
  *a3 = v6;
  return result;
}
