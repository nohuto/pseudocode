/*
 * XREFs of ?MapCommandToString@BroadcastDVRComponent@@AAEPBGW4_BCASTDVR_COMMAND@@@Z @ 0x101DB6A4
 * Callers:
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876 (-ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__stdcall BroadcastDVRComponent::MapCommandToString(int a1)
{
  const wchar_t *result; // eax

  switch ( a1 )
  {
    case 0:
      result = L"OPEN_GAMEBAR";
      break;
    case 1:
      result = L"RECORD_THAT";
      break;
    case 2:
      result = L"START_RECORD";
      break;
    case 3:
      result = L"STOP_RECORD";
      break;
    case 4:
      result = L"TAKE_SCREENSHOT";
      break;
    case 5:
      result = L"START_BROADCAST";
      break;
    case 6:
      result = L"STOP_BROADCAST";
      break;
    case 9:
      result = L"DEVELOPER_START_BROADCAST";
      break;
    default:
      result = L"UNKNOWN";
      break;
  }
  return result;
}
