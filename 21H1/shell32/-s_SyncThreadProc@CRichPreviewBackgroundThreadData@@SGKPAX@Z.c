/*
 * XREFs of ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SGKPAX@Z @ 0x69C653A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z @ 0x69C63F53 (-CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z.c)
 */

DWORD __stdcall CRichPreviewBackgroundThreadData::s_SyncThreadProc(volatile signed __int32 *a1)
{
  int v1; // edi
  volatile signed __int32 *v2; // edx
  int v3; // eax
  DWORD result; // eax
  volatile signed __int32 *v5; // [esp+8h] [ebp-4h] BYREF

  _InterlockedIncrement(a1 + 14);
  v1 = CRichPreviewBackgroundThreadData::CreateInstance(a1, &v5);
  if ( v1 < 0 )
  {
    v3 = 0;
    *((_DWORD *)a1 + 11) = 0;
    *((_DWORD *)a1 + 12) = 0;
    *((_DWORD *)a1 + 9) = 0;
  }
  else
  {
    v2 = v5;
    *((_DWORD *)a1 + 11) = *((_DWORD *)v5 + 7);
    *((_DWORD *)a1 + 12) = *((_DWORD *)v2 + 6);
    v3 = *((_DWORD *)v2 + 20);
    *((_DWORD *)a1 + 9) = v2;
  }
  *((_DWORD *)a1 + 13) = v3;
  result = 0;
  *((_DWORD *)a1 + 10) = v1;
  return result;
}
