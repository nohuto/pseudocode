/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___::InternalResumeRT @ 0x103C8230
 * Callers:
 *     <none>
 * Callees:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z @ 0x103CAE6B (-_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z.c)
 */

int __stdcall shell::TaskScheduler::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___::InternalResumeRT(
        LONG a1)
{
  struct tagSIZE v2; // [esp-Ch] [ebp-Ch]

  v2.cy = *(_DWORD *)(a1 + 48);
  v2.cx = a1;
  CTransportControlsManager::_SanitizeImageStream(
    *(CTransportControlsManager **)(a1 + 40),
    *(struct IStream **)(a1 + 44),
    v2,
    *(_DWORD *)(a1 + 52));
  return 0;
}
