/*
 * XREFs of ?_FindInCache@CPreviewHost@@AAEPAVCRichPreviewThreadData@@ABU_GUID@@@Z @ 0x69C5A659
 * Callers:
 *     ?Load@CPreviewHost@@UAGJPAUIShellItem@@@Z @ 0x69C5A2F0 (-Load@CPreviewHost@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0 (-Release@CRichPreviewThreadData@@UAGKXZ.c)
 */

struct CRichPreviewThreadData *__thiscall CPreviewHost::_FindInCache(CPreviewHost *this, const struct _GUID *a2)
{
  PVOID Ptr; // esi
  int i; // edi
  struct _DPA *v5; // eax
  int v6; // ecx
  INT_PTR v8; // [esp-4h] [ebp-18h]
  CRichPreviewThreadData *v9; // [esp-4h] [ebp-18h]
  const struct _GUID *v10; // [esp+4h] [ebp-10h]
  DWORD dwindex; // [esp+Ch] [ebp-8h] BYREF

  Ptr = 0;
  for ( i = 0; ; ++i )
  {
    v5 = (struct _DPA *)*((_DWORD *)this + 8);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    LODWORD(v8) = i;
    if ( g_pfn_DPA_GetPtr(v5, v8) )
    {
      LODWORD(v8) = i;
      g_pfn_DPA_GetPtr(*((HDPA *)this + 8), v8);
      if ( IsEqualGUID((const struct _GUID *)HIDWORD(v8), v10) )
      {
        LODWORD(v8) = i;
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 8), v8);
        _InterlockedIncrement((volatile signed __int32 *)Ptr + 1);
        if ( Ptr && (!*((_DWORD *)Ptr + 8) || CoWaitForMultipleHandles(0, 0x7D0u, 1u, (LPHANDLE)Ptr + 8, &dwindex) < 0) )
        {
          CRichPreviewThreadData::Release((CRichPreviewThreadData *)Ptr);
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 8), i);
          v9 = (CRichPreviewThreadData *)Ptr;
          Ptr = 0;
          CRichPreviewThreadData::Release(v9);
        }
        return (struct CRichPreviewThreadData *)Ptr;
      }
    }
  }
  return (struct CRichPreviewThreadData *)Ptr;
}
